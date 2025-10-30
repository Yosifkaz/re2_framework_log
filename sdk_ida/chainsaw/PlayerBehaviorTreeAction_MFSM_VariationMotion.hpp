#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::PlayerBehaviorTreeAction_MFSM_VariationMotion::VariationIn15902884392227945031;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_VariationMotion : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    class VariationInfo : public via::clr::ManagedObject {
    public:
        uint32_t MotionID; // 0x10
        uint32_t Rate; // 0x14
    }; // Size: 0x18

    class VariationInfo__ {
    }; // Size: 0x0

    class MotionInfo : public via::clr::ManagedObject {
    public:
        uint32_t BaseMotion; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1_chainsaw::PlayerBehaviorTreeAction_MFSM_VariationMotion::VariationIn15902884392227945031* VariationList; // 0x18
    }; // Size: 0x20

    class PhaseType__ {
    }; // Size: 0x0

    class PhaseType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::PlayerBehaviorTreeAction_MFSM_VariationMotion::MotionInfo* MotionData; // 0x30
    via::motion::Motion* Motion; // 0x38
    int32_t Phase; // 0x40
    char pad_44[0x4];
}; // Size: 0x48
#pragma pack(pop)
