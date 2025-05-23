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
#include "repair_report_classification_table/ClassificationTableController.h"
#include "owner_payment_mgr/payment_detail/OwnerPayController.h"
#include "owner_payment_mgr/payment_export/OwnerPayExpController.h"
#include "controller/analysis_arrears/AnalysisArrearsController.h"
#include "report-mgr/repair/RepairReportController.h"
#include "repair_report_summary/RepairReportSummaryController.h"
#include"report_management\inspection_report\InspectionReportController.h"
#include "controller/Unrepair/UnrepairController.h"
#include "report_mgr/repair_report/DissatisfiedRepairController.h"
#ifdef HTTP_SERVER_DEMO
#include "user/UserController.h"
#include "sample/SampleController.h"
#include "file/FileController.h"
#include "ws/WSController.h"
#endif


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
#ifdef HTTP_SERVER_DEMO
	createSampleRouter();
#endif

	//#TIP :系统扩展路由定义，写在这个后面
	ROUTER_SIMPLE_BIND(RepairReportSummaryController);
	ROUTER_SIMPLE_BIND(InspectionReporStatisticsController);
	ROUTER_SIMPLE_BIND(todayInspectionTableController);
	ROUTER_SIMPLE_BIND(ClassificationTableController);
	ROUTER_SIMPLE_BIND(RepairReportController);
	ROUTER_SIMPLE_BIND(AnalysisArrearsController);
	ROUTER_SIMPLE_BIND(OwnerPaymentController);
	ROUTER_SIMPLE_BIND(OwnerPaymentExpController);
	ROUTER_SIMPLE_BIND(UnrepairController);
	ROUTER_SIMPLE_BIND(DissatisfiedRepairController);

}

#ifdef HTTP_SERVER_DEMO
void Router::createSampleRouter()
{
	// 绑定示例控制器
	ROUTER_SIMPLE_BIND(SampleController);
	// 绑定用户控制器
	ROUTER_SIMPLE_BIND(UserController);
	// 绑定文件控制器
	ROUTER_SIMPLE_BIND(FileController);

	// 绑定WebSocket控制器
	router->addController(WSContorller::createShared());
}
#endif
