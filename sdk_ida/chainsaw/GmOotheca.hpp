#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class Param;
class chainsaw::HitController;
class via::physics::Colliders;
class via::effect::script::ObjectEffectManager;
class chainsaw::SoundContainerApp;
class System::String;
#pragma pack(push, 1)
class chainsaw::GmOotheca : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    int32_t _Rno_k__BackingField; // 0x84
    chainsaw::HitController* _HitCtrl; // 0x88
    via::physics::Colliders* _Cols; // 0x90
    via::effect::script::ObjectEffectManager* _Effect; // 0x98
    chainsaw::SoundContainerApp* _Snd; // 0xa0
    chainsaw::CheckFlagSettings::Param* _CkParamHatch; // 0xa8
    System::String* _CkFlagHatch; // 0xb0
    via::GameObject* _SpawnPosition; // 0xb8
}; // Size: 0xc0
#pragma pack(pop)
