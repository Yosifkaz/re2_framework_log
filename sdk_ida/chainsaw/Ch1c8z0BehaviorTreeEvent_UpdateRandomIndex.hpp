#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Nullable_1_System\Int32_.hpp"
#include ".\BehaviorTreeTransitionEventBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::Ch1c8z0BehaviorTreeEvent_UpdateRandomIndex;
#pragma pack(push, 1)
class chainsaw::Ch1c8z0BehaviorTreeEvent_UpdateRandomIndex : public chainsaw::BehaviorTreeTransitionEventBase {
public:
    class RandomTableElement : public chainsaw::AppObjectBase {
    public:
        int32_t Value; // 0x10
        uint32_t Weight; // 0x14
    }; // Size: 0x18

    class RandomTableElement__ {
    }; // Size: 0x0

    class __c__DisplayClass14_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1c8z0BehaviorTreeEvent_UpdateRandomIndex* __4__this; // 0x10
        System::Nullable_1_System::Int32_ invalidTableIndex; // 0x18
    }; // Size: 0x30

    System::Guid _Guid; // 0x20
}; // Size: 0x40
#pragma pack(pop)
