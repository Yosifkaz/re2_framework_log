#pragma once
#include ".\Ch1f8z0BehaviorTreeAction_MFSM_Base.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class System::Collections::Generic::List_1_chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_SetChildAnimation::SetChild4936518390861421382;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_SetChildAnimation : public chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_Base {
public:
    class SetChildAnimation : public chainsaw::AppObjectBase {
    public:
        uint32_t _StateNameHash; // 0x10
        int32_t _Type; // 0x14
        int32_t _No; // 0x18
        char pad_1c[0x4];
        System::String* _StateName; // 0x20
        float _InterpolationFrame; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class SetChildAnimation__ {
    }; // Size: 0x0

    class ChildType__ {
    }; // Size: 0x0

    class ChildType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_SetChildAnimation::SetChild4936518390861421382* _SetChildAnimationList; // 0x28
}; // Size: 0x30
#pragma pack(pop)
