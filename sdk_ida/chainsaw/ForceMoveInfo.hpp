#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class System::Func_1_System::Boolean_;
class System::Action_1_System::Boolean_;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::ForceMoveInfo : public chainsaw::AppObjectBase {
public:
    class Param : public via::clr::ManagedObject {
    public:
        int32_t EndTypes; // 0x10
        float _TimeOutTime_k__BackingField; // 0x14
        System::Func_1_System::Boolean_* onArrival; // 0x18
        System::Action_1_System::Boolean_* onEnd; // 0x20
    }; // Size: 0x28

    class EndType__ {
    }; // Size: 0x0

    class EndType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _Active_k__BackingField; // 0x10
    char pad_11[0x3];
    int32_t _EndTypes_k__BackingField; // 0x14
    chainsaw::Timer* TimeOutTimer; // 0x18
    System::Action_1_System::Boolean_* OnEnd; // 0x20
    System::Func_1_System::Boolean_* OnArrival; // 0x28
}; // Size: 0x30
#pragma pack(pop)
