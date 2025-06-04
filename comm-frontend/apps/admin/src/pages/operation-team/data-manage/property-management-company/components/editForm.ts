// 本文件内容大致与addForm.ts相同，只有减少一个表单项的区别：耦合度极高
// 优化方向：addForm.ts复用此文件
/** 添加表单 @description 对外导出用于其他场景使用 */
export const editForm: 物业公司修改表单_VO = {
	名称: "",
	地址: "",
	电话: "",
	公司法人: "",
	成立日期: "",
	地标: "",
};

/**
 * 物业公司表单 props
 * @description
 * 为了避免全局类型冲突 故设计较长的类型名称
 */
export interface addForPropertyManagementCompanyEditFormPropsm {
	/** 表单数据 */
	form: 物业公司修改表单_VO;
	/** 表单组件重置时默认使用的对象 */
	defaultValues: 物业公司修改表单_VO;
}
