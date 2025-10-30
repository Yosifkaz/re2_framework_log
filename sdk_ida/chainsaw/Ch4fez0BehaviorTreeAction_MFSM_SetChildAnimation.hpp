#pragma once
#include ".\AppObjectBase.hpp"
#include ".\Ch4fez0BehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Enum.hpp"
class System::String;
class System::Collections::Generic::List_1_chainsaw::Ch4fez0BehaviorTreeAction_MFSM_SetChildAnimation::SetChild4936518390861421382;
#pragma pack(push, 1)
class chainsaw::Ch4fez0BehaviorTreeAction_MFSM_SetChildAnimation : public chainsaw::Ch4fez0BehaviorTreeAction_MFSM_Base {
public:
    class SetChildAnimation : public chainsaw::AppObjectBase {
    public:
        uint32_t _StateNameHash; // 0x10
        int32_t _Type; // 0x14
        System::String* _StateName; // 0x18
        float _InterpolationFrame; // 0x20
        float _StartFrame; // 0x24
        int32_t _InterpolationMode; // 0x28
        int32_t _InterpolationCurve; // 0x2c
    }; // Size: 0x30

    class SetChildAnimation__ {
    }; // Size: 0x0

    class ChildType__ {
    }; // Size: 0x0

    class ChildType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x78
#pragma pack(pop)
