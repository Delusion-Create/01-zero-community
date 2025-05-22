#pragma once

#include "stdafx.h"
#include "TrackRecordController.h"

StringJsonVO::Wrapper TrackRecordController::execQueryTrackRecord(const TrackRecordQuery::Wrapper& query)
{
	return {};
}

StringJsonVO::Wrapper TrackRecordController::execAddTrackRecord(const TrackRecordADDDTO::Wrapper& addDto, const PayloadDTO& payload)
{
	return {};
}

ListJsonVO<String>::Wrapper TrackRecordController::execDeleteTrackRecord(const List<String>& ids)
{
	return {};
}

