#pragma once
#include ".\GmOMUnitBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmFallingFloorTrap2;
class chainsaw::ContextID;
class System::Collections::Generic::List_1_chainsaw::GmFallingFloorTrap2::FloorWork_;
class chainsaw::GmFallingFloorTrap2_FloorUnit;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::SoundContainerApp;
class chainsaw::MotionJackSupplier;
class System::Collections::Generic::List_1_chainsaw::GmFallingFloorTrap2::WorkInArea_;
#pragma pack(push, 1)
class chainsaw::GmFallingFloorTrap2 : public chainsaw::GmOMUnitBase {
public:
    class FloorWork : public chainsaw::AppObjectBase {
    public:
        chainsaw::GmFallingFloorTrap2_FloorUnit* Unit; // 0x10
    }; // Size: 0x18

    class FloorWork__ {
    }; // Size: 0x0

    class WorkInArea : public chainsaw::AppObjectBase {
    public:
        via::GameObject* Enemy; // 0x10
        float Timer; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class WorkInArea__ {
    }; // Size: 0x0

    class __c__DisplayClass29_0 {
    public:
        char pad_0[0x10];
        via::GameObject* emobj; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass37_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmFallingFloorTrap2* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class JackType__ {
    }; // Size: 0x0

    class JackType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _FallSec; // 0x90
    float _DieSec; // 0x94
    bool _DoWaddle; // 0x98
    char pad_99[0x7];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa0
    chainsaw::SoundContainerApp* _Snd; // 0xa8
    chainsaw::PortrayalSettings* _Portrayal; // 0xb0
    System::Collections::Generic::List_1_chainsaw::GmFallingFloorTrap2::FloorWork_* _Wks; // 0xb8
    float _Timer; // 0xc0
    char pad_c4[0x4];
    chainsaw::SoundContainerApp* _HasAppendedSndCntPl; // 0xc8
    System::Collections::Generic::List_1_chainsaw::GmFallingFloorTrap2::WorkInArea_* _EnemyInArea; // 0xd0
    chainsaw::GmFallingFloorTrap2_FloorUnit* _DropFloor; // 0xd8
    bool _CkPlFall; // 0xe0
    bool _HasFall_k__BackingField; // 0xe1
    char pad_e2[0x6];
}; // Size: 0xe8
#pragma pack(pop)
