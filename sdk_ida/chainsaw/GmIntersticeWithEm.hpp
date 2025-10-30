#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::MotionJackSupplier;
class chainsaw::WeaponID__;
class via::GameObject;
class chainsaw::CharacterDynamicMotionBankAttacher;
class chainsaw::GmIntersticeWithEm;
class chainsaw::CharacterContext;
class chainsaw::HitController;
class chainsaw::ClapperboardSettings;
class StratumBool__;
class chainsaw::GmOptionSleep;
class chainsaw::CharacterSpawnController;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmIntersticeWithEm : public chainsaw::GmOMUnitBase {
public:
    class DamageReactionInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::WeaponID__* _WeaponIDList; // 0x10
        int32_t _DamageThreshold; // 0x18
        int32_t _HelperParamIdx; // 0x1c
    }; // Size: 0x20

    class DamageReactionInfo__ {
    }; // Size: 0x0

    class __c__DisplayClass33_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmIntersticeWithEm* __4__this; // 0x10
        chainsaw::CharacterContext* cc; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class __c__DisplayClass34_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmIntersticeWithEm* __4__this; // 0x10
        chainsaw::CharacterContext* cc; // 0x18
        via::GameObject* body; // 0x20
        chainsaw::HitController* hitCtrl; // 0x28
        int32_t sleep; // 0x30
    }; // Size: 0x34

    class OccupiedSeatIdx__ {
    }; // Size: 0x0

    class OccupiedSeatIdx : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x98
    chainsaw::GmOptionSleep* _OptionSleep; // 0xa0
    chainsaw::CharacterDynamicMotionBankAttacher* _DynamicMotAttacher; // 0xa8
    bool _HasPlayedCamera; // 0xb0
    char pad_b1[0x7];
    chainsaw::CharacterSpawnController* _JackEnemySpawnController; // 0xb8
    System::Guid _SeqTimingEmHandle; // 0xc0
    chainsaw::PortrayalSettings* _Portrayal; // 0xe0
    chainsaw::CharacterContext* _UserPl; // 0xe8
    chainsaw::CharacterContext* _UserEm; // 0xf0
    via::GameObjectRef _JackEnemySpawnControllerRef; // 0xf8
}; // Size: 0x128
#pragma pack(pop)
