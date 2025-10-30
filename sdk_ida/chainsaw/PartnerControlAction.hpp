#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
class System::String;
class chainsaw::Npc::IntelligentAction::MoveOption;
#pragma pack(push, 1)
class chainsaw::PartnerControlAction : public chainsaw::AppObjectBase {
public:
    class SetFlagData : public via::clr::ManagedObject {
    public:
        int32_t Timing; // 0x10
        char pad_14[0x4];
        System::Guid Flag; // 0x18
    }; // Size: 0x38

    class SetFlagData__ {
    }; // Size: 0x0

    class PriorityRateType__ {
    }; // Size: 0x0

    class Timing__ {
    }; // Size: 0x0

    class PriorityRateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Timing : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Guid _Guid_k__BackingField; // 0x10
    chainsaw::ContextID* ContextID; // 0x30
    System::String* InteractKey; // 0x38
    via::vec3 TargetPosition; // 0x40
    char pad_5c[0x4];
    chainsaw::Npc::IntelligentAction::MoveOption* MoveOption; // 0x60
    bool _EnableAvoidPlayer; // 0x68
    bool _HideHUD; // 0x69
    char pad_6a[0x6];
    chainsaw::PartnerControlAction::SetFlagData__* FlagDataList; // 0x70
    char pad_78[0x8];
}; // Size: 0x80
#pragma pack(pop)
