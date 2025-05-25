/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2022/12/03 14:58:34

 Licensed under the Apache License, Version 2.0 (the "License");
 you may not use this file except in compliance with the License.
 You may obtain a copy of the License at

	  https://www.apache.org/licenses/LICENSE-2.0

 Unless required by applicable law or agreed to in writing, software
 distributed under the License is distributed on an "AS IS" BASIS,
 WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 See the License for the specific language governing permissions and
 limitations under the License.
*/
#include "stdafx.h"
#include "Router.h"
#include "ApiHelper.h"

#include "test/TestContorller.h"
#include "OwnerInfo/IntoHouseController.h"		// 入住房屋
#include "OwnerInfo/OutHouseController.h"		// 退出房屋
#include "PrintInfo/PrintRptController.h"		// 打印预存收据
#include "PrintInfo/PrintSlipController.h"		// 打印预存小票


// 如果定义了关闭Swagger文档宏
#ifdef CLOSE_SWAGGER_DOC
// 简化绑定控制器宏定义
#define ROUTER_SIMPLE_BIND(__CLASS__) \
router->addController(__CLASS__::createShared())
#else
// 简化绑定控制器宏定义
#define ROUTER_SIMPLE_BIND(__CLASS__) \
BIND_CONTROLLER(docEndpoints, router, __CLASS__)
#endif

Router::Router(Endpoints* docEndpoints, HttpRouter* router)
{
	this->docEndpoints = docEndpoints;
	this->router = router;
}

void Router::initRouter()
{
//#ifdef HTTP_SERVER_DEMO
	createSampleRouter();
//#endif
	//#TIP :系统扩展路由定义，写在这个后面
	//ROUTER_SIMPLE_BIND(TestController);
}

//#ifdef HTTP_SERVER_DEMO
void Router::createSampleRouter()
{
	// 绑定入住房屋控制器
	ROUTER_SIMPLE_BIND(IntoHouseController);
	// 绑定退出房屋控制器
	ROUTER_SIMPLE_BIND(OutHouseController);
	// 绑定打印预存收据控制器
	ROUTER_SIMPLE_BIND(PrintRptController);
	// 绑定打印预存小票控制器
	ROUTER_SIMPLE_BIND(PrintSlipController);
}
//#endif