#pragma once
#include "..\via\Quaternion.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\Float3.hpp"
#include "..\System\Enum.hpp"
#include ".\GimmickContext.hpp"
class via::Joint__;
class chainsaw::InteractTrigger;
class chainsaw::ContextID;
class chainsaw::GmPuzzleStainedGlass;
class chainsaw::GmLever;
class chainsaw::MaterialParamAnimatior;
class via::GameObject;
class chainsaw::InteractTriggerUseItem;
class chainsaw::InteractActionArgs;
class chainsaw::GmStainedGlassPosUserData;
class chainsaw::ClapperboardSettings;
class chainsaw::PortrayalSettings;
class chainsaw::SoundContainerApp;
class via::Joint;
class via::vec3__;
class System::Boolean__;
class System::Action;
#pragma pack(push, 1)
class chainsaw::GmPuzzleStainedGlass : public chainsaw::GmOMUnitBase {
public:
    class InitParam : public chainsaw::AppObjectBase {
    public:
        int32_t Degree; // 0x10
        bool IsFitComp; // 0x14
        char pad_15[0x3];
        int32_t UseItem; // 0x18
    }; // Size: 0x1c

    class LightParam : public chainsaw::AppObjectBase {
    public:
        via::GameObjectRef LightObject; // 0x10
    }; // Size: 0x40

    class __c__DisplayClass95_0 {
    public:
        char pad_0[0x10];
        int32_t nextGlass; // 0x10
    }; // Size: 0x14

    class SoundParam : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class MyStaticData : public chainsaw::GimmickContext::StaticData {
    public:
        chainsaw::ContextID* MyContextID; // 0x10
        chainsaw::GmPuzzleStainedGlass* Puzzle; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass104_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmPuzzleStainedGlass* __4__this; // 0x10
        chainsaw::InteractTriggerUseItem* useItem_key; // 0x18
        chainsaw::InteractTrigger* trigger; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass104_1 {
    public:
        char pad_0[0x10];
        chainsaw::InteractActionArgs* args; // 0x10
        chainsaw::GmPuzzleStainedGlass::__c__DisplayClass104_0* CS___8__locals1; // 0x18
    }; // Size: 0x20

    class Routine__ {
    }; // Size: 0x0

    class GlassType__ {
    }; // Size: 0x0

    class Routine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class GlassType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrentRoutine; // 0x90
    float SpeedAccel; // 0x94
    float SpeedBrake; // 0x98
    float SpeedMax; // 0x9c
    float CorrectRate; // 0xa0
    float InputThreshold; // 0xa4
    chainsaw::GmPuzzleStainedGlass::InitParam* RedInitParam; // 0xa8
    chainsaw::GmPuzzleStainedGlass::InitParam* GreenInitParam; // 0xb0
    chainsaw::GmPuzzleStainedGlass::InitParam* BlueInitParam; // 0xb8
    chainsaw::GmPuzzleStainedGlass::LightParam* RedLightParam; // 0xc0
    chainsaw::GmPuzzleStainedGlass::LightParam* GreenLightParam; // 0xc8
    chainsaw::GmPuzzleStainedGlass::LightParam* BlueLightParam; // 0xd0
    chainsaw::GmPuzzleStainedGlass::LightParam* PerfectLightParam; // 0xd8
    float _HandleRotationRatio; // 0xe0
    char pad_e4[0x4];
    chainsaw::GmStainedGlassPosUserData* _StainedGlassPosUserData; // 0xe8
    int32_t _SelectGlass; // 0xf0
    char pad_f4[0x4];
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xf8
    chainsaw::PortrayalSettings* _Portrayal; // 0x100
    chainsaw::SoundContainerApp* _Snd; // 0x108
    chainsaw::GmLever* _Lever; // 0x110
    via::GameObjectRef _LeverObject; // 0x118
    char pad_148[0x8];
    via::Quaternion _GreenRotCur; // 0x150
    chainsaw::MaterialParamAnimatior* _RedGlassAnim; // 0x170
    chainsaw::MaterialParamAnimatior* _GreenGlassAnim; // 0x178
    chainsaw::MaterialParamAnimatior* _BlueGlassAnim; // 0x180
    via::GameObject* _RedHandle; // 0x188
    via::GameObject* _GreenHandle; // 0x190
    via::GameObject* _BlueHandle; // 0x198
    via::Joint* _RedHandleJoint; // 0x1a0
    via::Joint* _GreenHandleJoint; // 0x1a8
    via::Joint* _BlueHandleJoint; // 0x1b0
    char pad_1b8[0x8];
    via::Quaternion _RedHandRotCur; // 0x1c0
    via::Quaternion _BlueHandRotCur; // 0x1e0
    chainsaw::MaterialParamAnimatior* _RedMatAnim; // 0x200
    chainsaw::MaterialParamAnimatior* _GreenMatAnim; // 0x208
    chainsaw::MaterialParamAnimatior* _BlueMatAnim; // 0x210
    via::GameObject* _RedLight; // 0x218
    via::GameObject* _GreenLight; // 0x220
    via::GameObject* _BlueLight; // 0x228
    via::GameObject* _PerfectLight; // 0x230
    via::GameObject* _FrameObject; // 0x238
    via::vec3__* _FrameJointDefaultPos; // 0x240
    via::Joint__* _FrameJoints; // 0x248
    bool _LLeft; // 0x250
    bool _LRight; // 0x251
    char pad_252[0x2];
    via::Float3 _Input; // 0x254
    System::Boolean__* _IsMove; // 0x270
    int32_t _Rno; // 0x278
    int32_t _CRno; // 0x27c
    float _CTime; // 0x280
    float _CCnt; // 0x284
    bool _HasError; // 0x288
    bool _ClearFlag; // 0x289
    bool _HaveItem; // 0x28a
    char pad_28b[0x5];
    System::Action* _PuzzleClearedEvent; // 0x290
    char pad_298[0x8];
}; // Size: 0x2a0
#pragma pack(pop)
