# 示例业务模块 API接口服务


**简介**:示例业务模块 API接口服务


**HOST**:localhost:10000


**联系人**:零壹星球


**Version**:1.0.0


**接口路径**:/v2/api-docs?group=TDic


[TOC]






# t-dict-controller


## 获取字典名称列表


**接口地址**:`/sys/dictionary`


**请求方式**:`GET`


**请求数据类型**:`application/x-www-form-urlencoded`


**响应数据类型**:`*/*`


**接口描述**:


**请求参数**:


| 参数名称 | 参数说明 | 请求类型    | 是否必须 | 数据类型 | schema |
| -------- | -------- | ----- | -------- | -------- | ------ |
|name|员工岗位|query|true|string||
|tableName|表名|query|true|string||
|pageIndex|查询页码|query|false|integer(int64)||
|pageSize|查询条数|query|false|integer(int64)||


**响应状态**:


| 状态码 | 说明 | schema |
| -------- | -------- | ----- | 
|200|OK|JsonVO«PageDTO«字典名称列表模型»»|
|401|Unauthorized||
|403|Forbidden||
|404|Not Found||


**响应参数**:


| 参数名称 | 参数说明 | 类型 | schema |
| -------- | -------- | ----- |----- | 
|code|状态码|integer(int32)|integer(int32)|
|data|数据对象|PageDTO«字典名称列表模型»|PageDTO«字典名称列表模型»|
|&emsp;&emsp;pageIndex|当前页码|integer(int64)||
|&emsp;&emsp;pageSize|每页显示最大数据条数|integer(int64)||
|&emsp;&emsp;pages|总页数|integer(int64)||
|&emsp;&emsp;rows|当前页数据列表|array|字典名称列表模型|
|&emsp;&emsp;&emsp;&emsp;createTime|创建时间|string||
|&emsp;&emsp;&emsp;&emsp;description|描述|string||
|&emsp;&emsp;&emsp;&emsp;id|id|integer||
|&emsp;&emsp;&emsp;&emsp;name|名称|string||
|&emsp;&emsp;&emsp;&emsp;statusCd|表字段状态 取值|string||
|&emsp;&emsp;&emsp;&emsp;tableColumns|类名称|string||
|&emsp;&emsp;&emsp;&emsp;tableName|表名称|string||
|&emsp;&emsp;total|总条数|integer(int64)||
|message|提示消息|string||


**响应示例**:
```javascript
{
	"code": 10000,
	"data": {
		"pageIndex": 1,
		"pageSize": 10,
		"pages": 100,
		"rows": [
			{
				"createTime": "2019-10-06 09:46:12",
				"description": "普通员工",
				"id": 25,
				"name": "普通员工",
				"statusCd": 25,
				"tableColumns": "rel_cd",
				"tableName": "u_org_staff_rel"
			}
		],
		"total": 100000
	},
	"message": "提示消息内容"
}
```


## 获取字典列表(条件+分页)


**接口地址**:`/sys/tDict`


**请求方式**:`GET`


**请求数据类型**:`application/x-www-form-urlencoded`


**响应数据类型**:`*/*`


**接口描述**:


**请求参数**:


| 参数名称 | 参数说明 | 请求类型    | 是否必须 | 数据类型 | schema |
| -------- | -------- | ----- | -------- | -------- | ------ |
|name|名称|query|true|string||
|specName|字典类型|query|true|string||
|statusCd|值|query|true|string||
|pageIndex|查询页码|query|false|integer(int64)||
|pageSize|查询条数|query|false|integer(int64)||
|tableColumns|无意义,仅配合两表共享数据用|query|false|string||
|tableName|无意义,仅配合两表共享数据用|query|false|string||


**响应状态**:


| 状态码 | 说明 | schema |
| -------- | -------- | ----- | 
|200|OK|JsonVO«PageDTO«菜单目录数据传输模型»»|
|401|Unauthorized||
|403|Forbidden||
|404|Not Found||


**响应参数**:


| 参数名称 | 参数说明 | 类型 | schema |
| -------- | -------- | ----- |----- | 
|code|状态码|integer(int32)|integer(int32)|
|data|数据对象|PageDTO«菜单目录数据传输模型»|PageDTO«菜单目录数据传输模型»|
|&emsp;&emsp;pageIndex|当前页码|integer(int64)||
|&emsp;&emsp;pageSize|每页显示最大数据条数|integer(int64)||
|&emsp;&emsp;pages|总页数|integer(int64)||
|&emsp;&emsp;rows|当前页数据列表|array|菜单目录数据传输模型|
|&emsp;&emsp;&emsp;&emsp;description|描述|string||
|&emsp;&emsp;&emsp;&emsp;id|id|integer||
|&emsp;&emsp;&emsp;&emsp;name|名称|string||
|&emsp;&emsp;&emsp;&emsp;specName|类型|string||
|&emsp;&emsp;&emsp;&emsp;statusCd|值|string||
|&emsp;&emsp;total|总条数|integer(int64)||
|message|提示消息|string||


**响应示例**:
```javascript
{
	"code": 10000,
	"data": {
		"pageIndex": 1,
		"pageSize": 10,
		"pages": 100,
		"rows": [
			{
				"description": "上门服务",
				"id": 1,
				"name": "上门服务",
				"specName": "访客事由类型",
				"statusCd": 3
			}
		],
		"total": 100000
	},
	"message": "提示消息内容"
}
```


## 添加字典


**接口地址**:`/sys/tDict`


**请求方式**:`POST`


**请求数据类型**:`application/json`


**响应数据类型**:`*/*`


**接口描述**:


**请求示例**:


```javascript
{
  "description": "上门服务",
  "name": "上门服务",
  "specName": "访客事由类型",
  "statusCd": 3
}
```


**请求参数**:


| 参数名称 | 参数说明 | 请求类型    | 是否必须 | 数据类型 | schema |
| -------- | -------- | ----- | -------- | -------- | ------ |
|addtDictDTO|addtDictDTO|body|true|添加菜单目录模型|添加菜单目录模型|
|&emsp;&emsp;description|描述||true|string||
|&emsp;&emsp;name|名称||true|string||
|&emsp;&emsp;specName|类型||true|string||
|&emsp;&emsp;statusCd|值||true|string||


**响应状态**:


| 状态码 | 说明 | schema |
| -------- | -------- | ----- | 
|200|OK|JsonVO«int»|
|201|Created||
|401|Unauthorized||
|403|Forbidden||
|404|Not Found||


**响应参数**:


| 参数名称 | 参数说明 | 类型 | schema |
| -------- | -------- | ----- |----- | 
|code|状态码|integer(int32)|integer(int32)|
|data|数据对象|integer(int32)|integer(int32)|
|message|提示消息|string||


**响应示例**:
```javascript
{
	"code": 10000,
	"data": 0,
	"message": "提示消息内容"
}
```


## 修改字典


**接口地址**:`/sys/tDict`


**请求方式**:`PUT`


**请求数据类型**:`application/json`


**响应数据类型**:`*/*`


**接口描述**:


**请求示例**:


```javascript
{
  "description": "上门服务",
  "id": 1,
  "name": "上门服务",
  "specName": "访客事由类型",
  "statusCd": 3
}
```


**请求参数**:


| 参数名称 | 参数说明 | 请求类型    | 是否必须 | 数据类型 | schema |
| -------- | -------- | ----- | -------- | -------- | ------ |
|tDictDTO|tDictDTO|body|true|菜单目录数据传输模型|菜单目录数据传输模型|
|&emsp;&emsp;description|描述||true|string||
|&emsp;&emsp;id|id||true|integer(int32)||
|&emsp;&emsp;name|名称||true|string||
|&emsp;&emsp;specName|类型||true|string||
|&emsp;&emsp;statusCd|值||true|string||


**响应状态**:


| 状态码 | 说明 | schema |
| -------- | -------- | ----- | 
|200|OK|JsonVO«int»|
|201|Created||
|401|Unauthorized||
|403|Forbidden||
|404|Not Found||


**响应参数**:


| 参数名称 | 参数说明 | 类型 | schema |
| -------- | -------- | ----- |----- | 
|code|状态码|integer(int32)|integer(int32)|
|data|数据对象|integer(int32)|integer(int32)|
|message|提示消息|string||


**响应示例**:
```javascript
{
	"code": 10000,
	"data": 0,
	"message": "提示消息内容"
}
```


## 删除字典


**接口地址**:`/sys/tDict`


**请求方式**:`DELETE`


**请求数据类型**:`application/x-www-form-urlencoded`


**响应数据类型**:`*/*`


**接口描述**:


**请求参数**:


| 参数名称 | 参数说明 | 请求类型    | 是否必须 | 数据类型 | schema |
| -------- | -------- | ----- | -------- | -------- | ------ |
|id|id|query|true|string||


**响应状态**:


| 状态码 | 说明 | schema |
| -------- | -------- | ----- | 
|200|OK|JsonVO«string»|
|204|No Content||
|401|Unauthorized||
|403|Forbidden||


**响应参数**:


| 参数名称 | 参数说明 | 类型 | schema |
| -------- | -------- | ----- |----- | 
|code|状态码|integer(int32)|integer(int32)|
|data|数据对象|string||
|message|提示消息|string||


**响应示例**:
```javascript
{
	"code": 10000,
	"data": "",
	"message": "提示消息内容"
}
```