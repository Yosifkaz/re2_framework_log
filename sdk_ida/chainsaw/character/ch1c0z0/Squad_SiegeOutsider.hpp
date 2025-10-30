#pragma once
#include "group\SquadUpdaterBase.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
class chainsaw::Ch1c0HeadUpdaterCommon;
class GimmickInfo;
class System::Collections::Generic::List_1_chainsaw::character::ch1c0z0::Squad_SiegeOutsider::GimmickAssignScratc2623131725167899423;
class chainsaw::character::ch1c0z0::Ch1c0z0SiegeGlobalContext;
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::Squad_SiegeOutsider : public chainsaw::character::ch1c0z0::group::SquadUpdaterBase {
public:
    class GimmickAssignScratchBoardUserInfo : public via::clr::ManagedObject {
    public:
        chainsaw::Ch1c0HeadUpdaterCommon* HeadUpdater; // 0x10
        float Distance; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class GimmickAssignScratchBoardUserInfo__ {
    }; // Size: 0x0

    class GimmickAssignScratchBoard : public via::clr::ManagedObject {
    public:
        chainsaw::character::ch1c0z0::Ch1c0z0SiegeGlobalContext::GimmickInfo* Gimmick; // 0x10
        System::Collections::Generic::List_1_chainsaw::character::ch1c0z0::Squad_SiegeOutsider::GimmickAssignScratc2623131725167899423* Users; // 0x18
    }; // Size: 0x20

    class __c {
    }; // Size: 0x0

    class GimmickAssignScratchBoard__ {
    }; // Size: 0x0

    chainsaw::character::ch1c0z0::Ch1c0z0SiegeGlobalContext* _Context; // 0x30
    int32_t _AllowEnterGimmickIndex; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
