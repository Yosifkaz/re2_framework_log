#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\GimmickContext.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class System::Object;
class via::motion::Motion;
class via::GameObjectRef__;
class chainsaw::GmJetSkiGimmickWaveSpecUserdata;
class chainsaw::CommonCurve;
class chainsaw::GimmickCore;
class chainsaw::CustomGmJetSkiMoveObstacle;
class chainsaw::GmJetSkiObstacle;
class chainsaw::PortrayalSettings;
class via::physics::Colliders;
#pragma pack(push, 1)
class chainsaw::CustomGmJetSkiMoveObstacle : public chainsaw::AppBehaviorBase {
public:
    class WaveGenerateInfo : public via::clr::ManagedObject {
    public:
        via::vec3 _StartPosition; // 0x10
        char pad_2c[0x4];
        int32_t _Timing; // 0x30
        float _OccurrenceStartTime; // 0x34
        float _OccurrencePeriod; // 0x38
        int32_t _OccurrenceStepFPS; // 0x3c
        chainsaw::GmJetSkiGimmickWaveSpecUserdata* _WaveSpec; // 0x40
        char pad_48[0x8];
    }; // Size: 0x50

    class WaveGenerateInfo__ {
    }; // Size: 0x0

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
        char pad_21[0x7];
    }; // Size: 0x28

    class DisplaySwitchingInfo__ {
    }; // Size: 0x0

    class AccessoryData : public chainsaw::GimmickContext::AccessoryData {
    public:
        float _ElapsedSecondsByTriggered; // 0x10
        float _ElapsedSecondsByTriggered2nd; // 0x14
    }; // Size: 0x18

    class __c__DisplayClass141_0 {
    public:
        char pad_0[0x10];
        chainsaw::CustomGmJetSkiMoveObstacle* __4__this; // 0x10
        chainsaw::GimmickCore* core; // 0x18
        float prevSec; // 0x20
        float prevSec2nd; // 0x24
        char pad_28[0x8];
        System::Nullable_1_via::vec3_ logoutputPosition; // 0x30
    }; // Size: 0x6c

    class Timing__ {
    }; // Size: 0x0

    class DynamicMode__ {
    }; // Size: 0x0

    class DynamicMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Timing : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Mode; // 0x50
    char pad_54[0xc];
    via::vec3 _LocalGoalPosition; // 0x60
    char pad_7c[0x4];
    float _FallTime; // 0x80
    float _BreakTime; // 0x84
    chainsaw::CommonCurve* _PositionAnimRateCurve; // 0x88
    chainsaw::CommonCurve* _RotationAnimRateCurve; // 0x90
    bool _AnimFall2ndEnabled; // 0x98
    char pad_99[0x7];
    via::vec3 _LocalGoalPosition2nd; // 0xa0
    char pad_bc[0x4];
    chainsaw::CommonCurve* _PositionAnimRateCurve2nd; // 0xc0
    chainsaw::CommonCurve* _RotationAnimRateCurve2nd; // 0xc8
    float _FallTime2nd; // 0xd0
    bool _IsTriggered; // 0xd4
    bool _IsTriggered2nd; // 0xd5
    char pad_d6[0x2];
    chainsaw::CustomGmJetSkiMoveObstacle::WaveGenerateInfo__* _WaveGenInfos; // 0xd8
    chainsaw::CustomGmJetSkiMoveObstacle::OneShotWaveGenerateInfo__* _OneShotWaveGenInfos; // 0xe0
    chainsaw::CustomGmJetSkiMoveObstacle::DisplaySwitchingInfo__* _DisplaySwitchingInfos; // 0xe8
    chainsaw::GimmickCore* _GmCore; // 0xf0
    via::motion::Motion* _Motion; // 0xf8
    chainsaw::GmJetSkiObstacle* _MainComponent; // 0x100
    chainsaw::CustomGmJetSkiMoveObstacle::AccessoryData* _SaveData; // 0x108
    via::vec3 _LocalStartPosition; // 0x110
    char pad_12c[0x4];
    bool _TriggeredFromBeginning; // 0x130
    char pad_131[0x7];
    chainsaw::PortrayalSettings* _Portrayal; // 0x138
    via::physics::Colliders* _Colliders; // 0x140
    System::Object* _LockObj; // 0x148
}; // Size: 0x150
#pragma pack(pop)
