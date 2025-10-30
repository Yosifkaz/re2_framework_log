#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PortrayalSettings;
class via::GameObject;
class Param;
class chainsaw::GmElectricChair;
class chainsaw::MotionJackSupplier;
class System::Collections::Generic::List_1_chainsaw::GmElectricChair::SparkDone_;
class chainsaw::ContextID;
class chainsaw::GmOptionElectricChair;
class via::motion::MotionFsm2;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::GmElectricChair : public chainsaw::GmOMUnitBase {
public:
    class SparkDone : public via::clr::ManagedObject {
    public:
        chainsaw::CheckFlagSettings::Param* SparkFlag; // 0x10
        bool IsDone; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    class SparkDone__ {
    }; // Size: 0x0

    class __c__DisplayClass24_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmElectricChair* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x90
    int32_t _Rno; // 0x94
    chainsaw::ContextID* _User; // 0x98
    chainsaw::GmOptionElectricChair* _Option; // 0xa0
    System::Collections::Generic::List_1_chainsaw::GmElectricChair::SparkDone_* _SparkDones; // 0xa8
    chainsaw::CheckFlagSettings::Param* _CheckFlagBreak; // 0xb0
    chainsaw::PortrayalSettings* _Port; // 0xb8
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xc0
    via::motion::MotionFsm2* _MotFsm; // 0xc8
    chainsaw::SoundContainerApp* _Sound; // 0xd0
    char pad_d8[0x8];
    via::vec3 MotOffsetPosition; // 0xe0
    char pad_fc[0x14];
}; // Size: 0x110
#pragma pack(pop)
