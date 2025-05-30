package com.zeroone.star.project.dto;

import cn.hutool.core.bean.BeanUtil;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.project.vo.j3.reportconfiguration.message.ReportComponentRelVo;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

import java.io.Serializable;
import java.util.ArrayList;
import java.util.List;

/**
 * <p>
 * 描述：分页数据实体
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author 阿伟学长
 * @version 1.0.0
 */
@Data//getset方法
@AllArgsConstructor//lombok的全参构造方法
@NoArgsConstructor//无参构造方法
public class PageDTO<T> implements Serializable {//标记对象可被序列化，可用于redis缓存
    /**
     * 当前页码
     */
    @ApiModelProperty(value = "当前页码", example = "1",required = true)//API模型属性的注解
    protected Long pageIndex;

    /**
     * 每页显示最大数据条数
     */
    @ApiModelProperty(value = "每页显示最大数据条数", example = "10",required = true)
    protected Long pageSize;

    /**
     * 数据的总条数
     */
    @ApiModelProperty(value = "总条数", example = "100000")
    protected Long total;

    /**
     * 数据的总页数
     */
    @ApiModelProperty(value = "总页数", example = "100")
    protected Long pages;

    /**
     * 当前页数据列表
     */
    @ApiModelProperty(value = "当前页数据列表")
    protected List<T> rows;


    /**
     * 静态构建方法，将分页插件的page对象转换成当前pageDto对象
     * @param page 分页插件的page对象
     * @param <T>  列表元素类型模板一般是DO
     * @return 返回分页数据对象
     */
    public static <T> PageDTO<T> create(Page<T> page) {
        PageDTO<T> pageResult = new PageDTO<>();
        pageResult.setTotal(page.getTotal());
        pageResult.setRows(page.getRecords());
        pageResult.setPageIndex(page.getCurrent());
        pageResult.setPageSize(page.getSize());
        pageResult.setPages(page.getPages());
        return pageResult;
    }

    /**
     * 静态构建方法，将分页插件的page对象转换成当前pageDto对象
     * @param page     分页插件的page对象
     * @param callback 数据转换回调函数
     * @param <T>      列表元素类型模板一般是DTO
     * @param <D>      数据表数据类型模板一般是DO
     * @return 返回分页数据对象
     */
    public static <T, D> PageDTO<T> create(Page<D> page, DataTransCallBack<T, D> callback) {
        //初始化分页信息
        PageDTO<T> pageResult = new PageDTO<>();
        pageResult.setTotal(page.getTotal());
        pageResult.setPageIndex(page.getCurrent());
        pageResult.setPageSize(page.getSize());
        pageResult.setPages(page.getPages());
        //转换数据
        List<D> records = page.getRecords();
        if (records != null && !records.isEmpty()) {
            List<T> rows = new ArrayList<>();
            for (D sub : records) {
                try {
                    T t = callback.executeTrans(sub);
                    rows.add(t);
                } catch (Exception e) {
                    e.printStackTrace();
                }
            }
            pageResult.setRows(rows);
        }
        return pageResult;
    }

    /**
     * 静态构建方法，将分页插件的page对象转换成当前pageDto对象
     * @param page   分页插件的page对象
     * @param tClass 分页数据列表元素类型
     * @param <T>    列表元素类型模板一般是DTO
     * @param <D>    数据表数据类型模板一般是DO
     * @return 返回分页数据对象
     */
    public static <T, D> PageDTO<T> create(Page<D> page, Class<T> tClass) {
        //使用BeanUtil进行属性复制
        DataTransCallBack<T, D> defaultTransCallBack = src -> {//函数式接口，接收一个D类型的对象src，并返回一个T类型的对象
            try {
                T t = tClass.newInstance();// 使用反射创建一个新的 T 类型实例（通常是 DTO）
                BeanUtil.copyProperties(src, t);// 将 src（DO）属性拷贝到 t（DTO）
                return t;
            } catch (InstantiationException | IllegalAccessException e) {
                throw new RuntimeException(e);
            }
        };
        //获取转换方法创建PageDTO对象
        return create(page, defaultTransCallBack);
    }
}
