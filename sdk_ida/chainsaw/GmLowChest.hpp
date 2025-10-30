#pragma once
#include "..\via\vec3.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::DropItem_;
class chainsaw::ContextID;
class chainsaw::GmLowChest;
class via::GameObject;
class System::String;
class via::motion::MotionFsm2;
class chainsaw::ClapperboardSettings;
class chainsaw::SoundContainerApp;
class chainsaw::MotionJackSupplier;
class chainsaw::CharacterContext;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::GmLowChest : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass38_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* user; // 0x10
        chainsaw::GmLowChest* __4__this; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _MapName; // 0x90
    bool _DropItemFalldown_k__BackingField; // 0x98
    char pad_99[0x3];
    int32_t _Routine; // 0x9c
    int32_t _Rno0; // 0xa0
    char pad_a4[0x4];
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xa8
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xb0
    via::motion::MotionFsm2* _MotFsm; // 0xb8
    chainsaw::SoundContainerApp* _Sound; // 0xc0
    chainsaw::CharacterContext* _User; // 0xc8
    System::Collections::Generic::List_1_chainsaw::DropItem_* _DropItems; // 0xd0
    via::Joint* _ItemJoint; // 0xd8
    via::vec3 Offset; // 0xe0
}; // Size: 0xfc
#pragma pack(pop)
