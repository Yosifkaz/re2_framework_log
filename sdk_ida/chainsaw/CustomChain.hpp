#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::CustomManualMove;
class chainsaw::GmHoldHandle;
class chainsaw::SoundContainerApp;
class via::GameObject;
class System::Collections::Generic::List_1_System::Boolean_;
class System::Collections::Generic::List_1_via::GameObjectRef_;
class System::Collections::Generic::List_1_chainsaw::CustomChain::Chain_;
#pragma pack(push, 1)
class chainsaw::CustomChain : public chainsaw::AppBehaviorBase {
public:
    class Chain : public via::clr::ManagedObject {
    public:
        chainsaw::CustomManualMove* CustomManualMove; // 0x10
        chainsaw::SoundContainerApp* Sound; // 0x18
        via::GameObject* Self; // 0x20
        via::GameObject* Pulley; // 0x28
    }; // Size: 0x30

    class Chain__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x50
    int32_t _Rno; // 0x54
    chainsaw::GmHoldHandle* _Handle; // 0x58
    float _OldRate; // 0x60
    float _NewRate; // 0x64
    int32_t _OldRoutine; // 0x68
    int32_t _NewRoutine; // 0x6c
    float _ResetAbsoluteValue; // 0x70
    char pad_74[0x4];
    System::Collections::Generic::List_1_via::GameObjectRef_* _ChainRefs; // 0x78
    System::Collections::Generic::List_1_chainsaw::CustomChain::Chain_* _Chains; // 0x80
    System::Collections::Generic::List_1_System::Boolean_* _isUpper; // 0x88
}; // Size: 0x90
#pragma pack(pop)
