#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::CustomGmJetSkiMotionObstacle;
class via::GameObjectRef__;
class via::userdata::VariableUintHandle;
class chainsaw::GimmickCore;
class via::motion::Motion;
class via::motion::MotionFsm2;
class chainsaw::GmJetSkiObstacle;
class chainsaw::PortrayalSettings;
class via::physics::Colliders;
class via::effect::script::ObjectEffectManager;
#pragma pack(push, 1)
class chainsaw::CustomGmJetSkiMotionObstacle : public chainsaw::AppBehaviorBase {
public:
    class OneShotWaveGenerateInfo : public via::clr::ManagedObject {
    public:
        via::vec3 _Position; // 0x10
        float _Sig; // 0x2c
    }; // Size: 0x30

    class OneShotWaveGenerateInfo__ {
    }; // Size: 0x0

    class DisplaySwitchingInfo : public via::clr::ManagedObject {
    public:
        int32_t _Timing; // 0x10
        float _OccurrenceTime; // 0x14
        via::GameObjectRef__* _TargetObject; // 0x18
        bool _DoDisplay; // 0x20
        bool _DoHideEntity; // 0x21
        char pad_22[0x6];
    }; // Size: 0x28

    class DisplaySwitchingInfo__ {
    }; // Size: 0x0

    class VibrationCustomInfo : public via::clr::ManagedObject {
    public:
        class VibCause__ {
        }; // Size: 0x0

        class VibCause : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        bool _Enable; // 0x10
        bool _LinkWave; // 0x11
        bool _UseTimer; // 0x12
        char pad_13[0x1];
        int32_t _Timing; // 0x14
        float _OccurrenceTime; // 0x18
    }; // Size: 0x1c

    class VibrationCustomInfo__ {
    }; // Size: 0x0

    class VariableHandle : public chainsaw::AppObjectBase {
    public:
        bool _IsSetuped_k__BackingField; // 0x10
        char pad_11[0x7];
        via::userdata::VariableUintHandle* _VariableFallTier; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass60_0 {
    public:
        char pad_0[0x10];
        chainsaw::CustomGmJetSkiMotionObstacle* __4__this; // 0x10
        float prevSec; // 0x18
        float prevSec2nd; // 0x1c
        System::Nullable_1_via::vec3_ logoutputPosition; // 0x20
    }; // Size: 0x5c

    class Timing__ {
    }; // Size: 0x0

    class Timing : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _ElapsedSecondsByTriggered_k__BackingField; // 0x50
    float _ElapsedSecondsByTriggered2nd_k__BackingField; // 0x54
    bool _IsTriggered; // 0x58
    bool _IsTriggered2nd; // 0x59
    char pad_5a[0x6];
    chainsaw::CustomGmJetSkiMotionObstacle::OneShotWaveGenerateInfo__* _OneShotWaveGenInfos; // 0x60
    chainsaw::CustomGmJetSkiMotionObstacle::DisplaySwitchingInfo__* _DisplaySwitchingInfos; // 0x68
    chainsaw::CustomGmJetSkiMotionObstacle::VibrationCustomInfo__* _VibrationInfos; // 0x70
    chainsaw::GimmickCore* _GmCore; // 0x78
    via::motion::Motion* _Motion; // 0x80
    via::motion::MotionFsm2* _MotionFsm; // 0x88
    chainsaw::GmJetSkiObstacle* _MainComponent; // 0x90
    chainsaw::PortrayalSettings* _Portrayal; // 0x98
    via::physics::Colliders* _Colliders; // 0xa0
    chainsaw::CustomGmJetSkiMotionObstacle::VariableHandle* _VariableHandle; // 0xa8
    via::effect::script::ObjectEffectManager* _ObjEffMgr; // 0xb0
    bool _TriggeredFromBeginning; // 0xb8
    bool _Triggered2ndFromBeginning; // 0xb9
    bool _WaveGenerated; // 0xba
    char pad_bb[0x5];
}; // Size: 0xc0
#pragma pack(pop)
