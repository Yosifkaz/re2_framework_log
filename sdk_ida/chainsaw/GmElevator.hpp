#pragma once
#include "..\via\vec3.hpp"
#include "..\via\mat4.hpp"
#include "..\via\OBB.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\AABB.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class Param;
class chainsaw::ContextID__;
class System::String;
class chainsaw::DropItem;
class chainsaw::GmElevator;
class chainsaw::GmOptionDoorForceOpen;
class Param;
class System::Collections::Generic::List_1_chainsaw::GmElevator::DropItemOffset_;
class chainsaw::SoundContainerApp;
class System::Func_1_System::Boolean_;
class System::Action_1_System::Int32_;
class chainsaw::GmElevatorDoor__;
class via::GameObject;
class chainsaw::GmOptionSleep;
class via::physics::Colliders;
class via::GameObject__;
class chainsaw::CommonGimmickSensor;
class Param__;
class chainsaw::PortrayalSettings;
class System::Collections::Generic::List_1_System::UInt32_;
class System::Action_2_System::Int32_System::Int32_;
#pragma pack(push, 1)
class chainsaw::GmElevator : public chainsaw::GmOMUnitBase {
public:
    class FloorData : public chainsaw::AppObjectBase {
    public:
        via::vec3 _PositionOffset; // 0x10
        char pad_2c[0x4];
        chainsaw::ContextID__* OutsideObjects; // 0x30
        char pad_38[0x8];
    }; // Size: 0x40

    class FloorData__ {
    }; // Size: 0x0

    class DropItemOffset : public chainsaw::AppObjectBase {
    public:
        chainsaw::DropItem* Item; // 0x10
        char pad_18[0x8];
        via::mat4 Offset; // 0x20
    }; // Size: 0x70

    class DropItemOffset__ {
    }; // Size: 0x0

    class __c__DisplayClass110_0 {
    public:
        char pad_0[0x10];
        via::OBB inside; // 0x10
    }; // Size: 0x7c

    class __c {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class CallbackIndex__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x90
    int32_t Rno0; // 0x94
    int32_t Rno1; // 0x98
    char pad_9c[0x4];
    System::String* _MapName; // 0xa0
    bool _DropItemFalldown_k__BackingField; // 0xa8
    bool _WaitLoad_k__BackingField; // 0xa9
    char pad_aa[0x2];
    float _MoveSpeed; // 0xac
    chainsaw::GmElevator::FloorData__* _Floors; // 0xb0
    char pad_b8[0x8];
    via::AABB _BoxInside; // 0xc0
    char pad_fc[0x4];
    via::GameObject* _Parent; // 0x100
    via::GameObject* _InnerIconPos; // 0x108
    via::GameObject__* _OuterIconPos; // 0x110
    chainsaw::GmElevatorDoor__* _BoxDoor; // 0x118
    chainsaw::CommonGimmickSensor* _DoorFront; // 0x120
    chainsaw::CheckFlagSettings::Param__* _CkFlag; // 0x128
    chainsaw::CheckFlagSettings::Param* _CkEvent; // 0x130
    chainsaw::CheckFlagSettings::Param* _CkMoveWait; // 0x138
    chainsaw::CheckFlagSettings::Param* _CkWarp; // 0x140
    chainsaw::PortrayalSettings* _Portrayal; // 0x148
    chainsaw::SoundContainerApp* _Snd; // 0x150
    chainsaw::GmOptionDoorForceOpen* _ForceOpen; // 0x158
    chainsaw::GmOptionSleep* _Sleep; // 0x160
    chainsaw::WaitSettings::Param* _MoveWait; // 0x168
    int32_t _OldFloor; // 0x170
    float _MaxTime; // 0x174
    float _Timer; // 0x178
    char pad_17c[0x4];
    via::vec3 _OldPos; // 0x180
    char pad_19c[0x4];
    via::mat4 _InitMat; // 0x1a0
    System::Action_2_System::Int32_System::Int32_* OnLeft; // 0x1f0
    System::Action_2_System::Int32_System::Int32_* OnArrive; // 0x1f8
    System::Action_1_System::Int32_* OnReserveFloor; // 0x200
    System::Func_1_System::Boolean_* CheckSleep; // 0x208
    System::Func_1_System::Boolean_* CheckInteract; // 0x210
    bool _RequestedWarp; // 0x218
    bool _ExecutedWarp; // 0x219
    bool _RoutineInit; // 0x21a
    char pad_21b[0x5];
}; // Size: 0x220
#pragma pack(pop)
