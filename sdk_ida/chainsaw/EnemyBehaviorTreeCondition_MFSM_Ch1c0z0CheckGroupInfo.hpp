#pragma once
#include ".\Ch1c0z0BehaviorTreeCondition_MFSM_Base.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_Ch1c0z0CheckGroupInfo : public chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_Base {
public:
    class CheckInfo : public via::clr::ManagedObject {
    public:
        int32_t checkType; // 0x10
        int32_t compareParam; // 0x14
        int32_t compareType; // 0x18
    }; // Size: 0x1c

    class CheckInfo__ {
    }; // Size: 0x0

    class CheckType__ {
    }; // Size: 0x0

    class CompareType__ {
    }; // Size: 0x0

    class CheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CompareType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_3a[0x6];
    chainsaw::EnemyBehaviorTreeCondition_MFSM_Ch1c0z0CheckGroupInfo::CheckInfo__* checkInfoArray; // 0x40
}; // Size: 0x48
#pragma pack(pop)
