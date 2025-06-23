/** 数据权限数据 */
export interface 数据权限数据 {
	编号: string;
	名称: string;
}

/** 单元授权列表数据 */
export interface 单元授权_列表数据 {
	楼栋: string;
	单元: string;
}

/** 员工关联列表数据 */
export interface 员工关联_列表数据 {
	名称: string;
	手机号: string;
	邮箱: string;
	地址: string;
	性别: string;
}

/** 单元授权搜索条件 */
export interface 单元授权_列表查询_VO {
	员工姓名?: string;
	员工手机号?: string;
}

/** 员工关联搜索条件 */
export interface 员工关联_列表查询_VO {
	员工姓名?: string;
	员工手机号?: string;
}

/** 数据权限列表数据 */
export const dataPermissionListData: 数据权限数据[] = [
	{ 编号: "DP001", 名称: "A级数据权限" },
	{ 编号: "DP002", 名称: "1444" },
	{ 编号: "DP003", 名称: "test-1" },
	{ 编号: "DP004", 名称: "111" },
	{ 编号: "DP005", 名称: "111" },
	{ 编号: "DP006", 名称: "1" },
	{ 编号: "DP007", 名称: "B级权限" },
	{ 编号: "DP008", 名称: "A级权限" },
];

/** 单元授权表格数据 */
export const unitAuthTableData: 单元授权_列表数据[] = [{ 楼栋: "CBZMQ", 单元: "101" }];

/** 员工关联表格数据 */
export const staffRelationTableData: 员工关联_列表数据[] = [
	{ 名称: "伍陵", 手机号: "15801395466", 邮箱: "", 地址: "北京", 性别: "男" },
	{ 名称: "路人甲", 手机号: "15986878780", 邮箱: "", 地址: "11111", 性别: "男" },
	{ 名称: "王航姐", 手机号: "18866666666", 邮箱: "", 地址: "9", 性别: "女" },
];
