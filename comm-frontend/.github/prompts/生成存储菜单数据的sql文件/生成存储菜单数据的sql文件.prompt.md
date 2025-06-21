# 生成存储菜单数据的 sql 文件

根据我提供的路由菜单 json 数据，和指定格式的 sql 查询语句，为我生成 sql 查询文件。

## TODO

1. 完成 rank 排序。（√ 已完成）
2. 实现菜单路由的重定向配置。（√ 已完成）
3. 完成角色权限的配置。
4. 编写提示词。
5. 开始生成 SQL，交付给后端。

## 数据源

`.github\prompts\生成存储菜单数据的sql文件\menu-routes.json`

其中，数据源会变化。我会要求你重新根据数据源，来生成 sql 文件的。

## sql 查询语句模板

`.github\prompts\生成存储菜单数据的sql文件\zo_community_init_menu.sql`

请不要覆盖覆写 sql 文件。

## 角色信息

经过和后端团队的协商，前端页面需要写死角色信息，用于生成带有角色信息的菜单信息。

固定写死的角色信息如下：

- 开发团队
- 物业团队
- 运营团队
- 组织员工

## m_menu_catalog (菜单目录)

## m_menu_group (菜单组)

## m_menu (菜单项)

## p_privilege (权限)

## m_menu_group_catalog (菜单组目录关联)
