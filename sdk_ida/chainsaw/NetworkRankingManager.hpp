#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
class System::Action_1_System::Boolean_;
class System::Action_2_System::Guid_chainsaw::MercenariesRankingData_;
class chainsaw::NetworkRankingSettingUserdata;
class chainsaw::RankingServiceController;
#pragma pack(push, 1)
class chainsaw::NetworkRankingManager : public AppSingletonBase {
public:
    class __c__DisplayClass20_0 {
    public:
        char pad_0[0x10];
        System::Action_1_System::Boolean_* onResult; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass23_0 {
    public:
        char pad_0[0x10];
        System::Action_2_System::Guid_chainsaw::MercenariesRankingData_* succeedFunc; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass24_0 {
    public:
        char pad_0[0x10];
        System::Action_2_System::Guid_chainsaw::MercenariesRankingData_* succeedFunc; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass25_0 {
    public:
        char pad_0[0x10];
        System::Action_2_System::Guid_chainsaw::MercenariesRankingData_* succeedFunc; // 0x10
    }; // Size: 0x18

    class GroupDisplayOrder__ {
    }; // Size: 0x0

    class GroupDisplayOrder : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::RankingServiceController* _ServiceController_k__BackingField; // 0x10
    chainsaw::NetworkRankingSettingUserdata* _RankingSettingUserdata_k__BackingField; // 0x18
}; // Size: 0x20
#pragma pack(pop)
