#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include ".\EnemyHeadUpdater.hpp"
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_chainsaw::Ch1f1z0HeadUpdater::DebriDraw_;
class chainsaw::ContextID;
class chainsaw::DebriControlData;
class chainsaw::EnemyMoveUpdater;
class via::GameObject;
class chainsaw::GmBoat;
class chainsaw::EnemyVoiceController;
class chainsaw::GmWave;
#pragma pack(push, 1)
class chainsaw::Ch1f1z0HeadUpdater : public chainsaw::EnemyHeadUpdater {
public:
    class DebriDraw : public chainsaw::AppObjectBase {
    public:
        via::GameObject* obj; // 0x10
        bool draw; // 0x18
        char pad_19[0x7];
    }; // Size: 0x20

    class DebriDraw__ {
    }; // Size: 0x0

    class SearchPhaseActionType__ {
    }; // Size: 0x0

    class BodyType__ {
    }; // Size: 0x0

    class CourseType__ {
    }; // Size: 0x0

    class CourseType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SearchPhaseActionType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class BodyType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class SkipID : public via::clr::ManagedObject {
    }; // Size: 0x10

    chainsaw::EnemyMoveUpdater* _MoveUpdater; // 0x420
    bool _NowOrbitPhase; // 0x428
    bool _NowSearchPhase; // 0x429
    bool _NowPreDiePhase; // 0x42a
    bool _NowDiePhase; // 0x42b
    char pad_42c[0x4];
    chainsaw::DebriControlData* _DebriControlData; // 0x430
    int32_t _CourseType; // 0x438
    int32_t __CourseLevel_k__BackingField; // 0x43c
    int32_t __Course_k__BackingField; // 0x440
    int32_t __CourseIndex_k__BackingField; // 0x444
    bool __IsSearchPhase_k__BackingField; // 0x448
    char pad_449[0x3];
    uint32_t __NowSearchPhaseActionType_k__BackingField; // 0x44c
    bool __IsDeepDown_k__BackingField; // 0x450
    bool __IsSearchPhaseRetreat_k__BackingField; // 0x451
    char pad_452[0x2];
    int32_t __SearchPhaseTotalDamage_k__BackingField; // 0x454
    char pad_458[0x8];
    via::vec3 __SearchPhaseStartPos_k__BackingField; // 0x460
    char pad_47c[0x4];
    float __SearchPhaseStartAngY_k__BackingField; // 0x480
    bool __UseUpperAttack_k__BackingField; // 0x484
    bool __IsEndStep1_k__BackingField; // 0x485
    bool __PlayerStagger_k__BackingField; // 0x486
    char pad_487[0x1];
    float __BezierLength_k__BackingField; // 0x488
    float __BezierLengthMax_k__BackingField; // 0x48c
    float __OutForce_k__BackingField; // 0x490
    float __OutForceRate_k__BackingField; // 0x494
    bool __BoatControlOff_k__BackingField; // 0x498
    char pad_499[0x7];
    chainsaw::EnemyVoiceController* _VoiceController_k__BackingField; // 0x4a0
    chainsaw::GmWave* _WaveGimmick; // 0x4a8
    chainsaw::ContextID* _WaveGimmickContextId; // 0x4b0
    chainsaw::GmBoat* _GmBoat; // 0x4b8
    chainsaw::ContextID* _GmBoatContextId; // 0x4c0
    via::GameObject* _BoatObject; // 0x4c8
    via::vec3 _EndTargetPos; // 0x4d0
    int32_t _GameRank; // 0x4ec
    System::Collections::Generic::List_1_chainsaw::Ch1f1z0HeadUpdater::DebriDraw_* _RequestSetDrawList; // 0x4f0
    int32_t _NoticepointCounter; // 0x4f8
    uint32_t _HarpoonDamageCount; // 0x4fc
    int32_t _SetIdleStep; // 0x500
    char pad_504[0x4];
    System::Guid _OrbitActionFlag; // 0x508
}; // Size: 0x528
#pragma pack(pop)
