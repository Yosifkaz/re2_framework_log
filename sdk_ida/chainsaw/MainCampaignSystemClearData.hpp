#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::DifficultyClearCount;
class System::Collections::Generic::List_1_System::Guid_;
#pragma pack(push, 1)
class chainsaw::MainCampaignSystemClearData : public chainsaw::AppObjectBase {
public:
    class __c__DisplayClass24_0 {
    public:
        char pad_0[0x10];
        System::Guid id; // 0x10
    }; // Size: 0x30

    chainsaw::DifficultyClearCount* _Rank_10ClearNum; // 0x10
    chainsaw::DifficultyClearCount* _Rank_20ClearNum; // 0x18
    chainsaw::DifficultyClearCount* _Rank_30ClearNum; // 0x20
    chainsaw::DifficultyClearCount* _Rank_40ClearNum; // 0x28
    System::Collections::Generic::List_1_System::Guid_* _ClearedCampaignGuids; // 0x30
}; // Size: 0x38
#pragma pack(pop)
