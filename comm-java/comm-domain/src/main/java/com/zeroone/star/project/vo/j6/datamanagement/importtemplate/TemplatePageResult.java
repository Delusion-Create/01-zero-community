package com.zeroone.star.project.vo.j6.datamanagement.importtemplate;

import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;
import java.util.List;

@Data
@AllArgsConstructor
@NoArgsConstructor
public class TemplatePageResult<T> {

    // 分页起始索引
    private long pageIndex;

    // 分页大小
    private long pageSize;
    // 数据集合
    private List<T> list;
}
