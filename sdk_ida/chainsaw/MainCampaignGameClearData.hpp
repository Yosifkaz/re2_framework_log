#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_System::Guid_;
#pragma pack(push, 1)
class chainsaw::MainCampaignGameClearData : public chainsaw::AppObjectBase {
public:
    class __c__DisplayClass8_0 {
    public:
        char pad_0[0x10];
        System::Guid id; // 0x10
    }; // Size: 0x30

    System::Collections::Generic::List_1_System::Guid_* _ClearedCampaignGuids; // 0x10
}; // Size: 0x18
#pragma pack(pop)
