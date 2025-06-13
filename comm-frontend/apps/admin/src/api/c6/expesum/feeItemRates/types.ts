export interface FeeItemRateDTO {
	feeTypes: string;
	ownerName: string;
	ownerNumber: string;
	communityId: string;
	itemRate: number;
	roomNum: string;
	startDate: string;
	endDate: string;
	curReceivableFee: number;
	curReceivedFee: number;
	buildingName: string;
}

export interface FeeItemRatePageDTO {
	pageIndex: number;
	pageSize: number;
	total: number;
	pages: number;
	rows: FeeItemRateDTO[];
}

export interface FeeItemRatePageJsonVO {
	code: number;
	message: string;
	data: FeeItemRatePageDTO;
}

export interface QueryFeeItemRatesParams {
	pageIndex: number;
	pageSize: number;
	buildingName?: string;
	startDate?: string;
	endDate?: string;
	ownerName?: string;
	ownerNumber?: string;
	communityIds?: string;
	feeTypes?: string;
	roomNum?: string;
} 