#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Guid.hpp"
#include ".\CharacterBodyUpdater.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::NoticePointController;
class via::behaviortree::SetNodeInfo;
class via::physics::RequestSetCollider;
class chainsaw::WaterObstacleController;
class via::render::Mesh;
class chainsaw::Timer;
class chainsaw::EnemyActionSignUtility;
class via::effect::script::ObjectEffectManager;
class via::GameObject;
class chainsaw::CharacterBodyHitDriver;
class chainsaw::EnemyLookAt;
class chainsaw::AsyncCastRay;
class chainsaw::AsyncCastRay__;
class via::render::VolumeOccludee;
class chainsaw::CharacterLODControlDriver;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::EnemyBodyUpdater::ObstacleCheckData_;
class chainsaw::RagdollUnit;
#pragma pack(push, 1)
class chainsaw::EnemyBodyUpdater : public chainsaw::CharacterBodyUpdater {
public:
    class CostumeMeshInfo : public chainsaw::AppObjectBase {
    public:
        bool _DefaultShadowCast; // 0x10
        char pad_11[0x7];
        via::render::Mesh* _Mesh; // 0x18
        int32_t OriginLodMode; // 0x20
        uint32_t OriginLodLevel; // 0x24
        int32_t SetLodLevel; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class CostumeMeshInfo__ {
    }; // Size: 0x0

    class EnemyMotionDamageRate : public chainsaw::AppObjectBase {
    public:
        float _DamageRate_k__BackingField; // 0x10
        float _WinceRate_k__BackingField; // 0x14
        float _BreakRate_k__BackingField; // 0x18
        float _StoppingRate_k__BackingField; // 0x1c
        bool _IgnoreTrack_k__BackingField; // 0x20
        char pad_21[0x3];
    }; // Size: 0x24

    class EnemyRotateControlClass : public via::clr::ManagedObject {
    public:
        class RotateDirectionMode__ {
        }; // Size: 0x0

        class RotateDirectionMode : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        bool _TrackEnable_k__BackingField; // 0x10
        char pad_11[0x3];
        float _AddRotateSpeed_k__BackingField; // 0x14
        int32_t _Type_k__BackingField; // 0x18
        int32_t _RankAttackRotate_k__BackingField; // 0x1c
        int32_t _RotateDirection_k__BackingField; // 0x20
        float _AddAngleDegOptinalLR_k__BackingField; // 0x24
    }; // Size: 0x28

    class ScaleLinearReseter : public via::clr::ManagedObject {
    public:
        float timeRequired; // 0x10
        float timer; // 0x14
        bool isMove; // 0x18
        char pad_19[0x7];
        via::vec3 beginScale; // 0x20
        char pad_3c[0x4];
        via::GameObject* targetObj; // 0x40
        char pad_48[0x8];
        via::vec3 beginScaleSub; // 0x50
        char pad_6c[0x4];
        via::GameObject* targetObjSub; // 0x70
        char pad_78[0x8];
    }; // Size: 0x80

    class ObstacleCheckData : public via::clr::ManagedObject {
    public:
        chainsaw::AsyncCastRay* _CurrentUsingObstacleCheckCastRay_k__BackingField; // 0x10
        chainsaw::Timer* _ObstacleCheckUpdateTiming_k__BackingField; // 0x18
    }; // Size: 0x20

    class ObstacleCheckData__ {
    }; // Size: 0x0

    class RotationBody : public via::clr::ManagedObject {
    public:
        float timeRequired; // 0x10
        float timer; // 0x14
        bool isMove; // 0x18
        char pad_19[0x7];
        via::Quaternion beginQuat; // 0x20
        char pad_40[0x10];
    }; // Size: 0x50

    class BodyCastRayType__ {
    }; // Size: 0x0

    class BodyCastRayType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::EnemyBodyUpdater::CostumeMeshInfo__* _CostumeMeshs_k__BackingField; // 0x210
    chainsaw::Timer* _ShadowCastUpdateTimer_k__BackingField; // 0x218
    chainsaw::AsyncCastRay__* _BodyAsyncCastRayList_k__BackingField; // 0x220
    System::Guid _MotionTransitionEventID_k__BackingField; // 0x228
    chainsaw::EnemyBodyUpdater::EnemyRotateControlClass* _RotateControl_k__BackingField; // 0x248
    chainsaw::EnemyBodyUpdater::ScaleLinearReseter* _scaleLinearReseter_k__BackingField; // 0x250
    bool _IsUseActionCategoryRankSpeed_k__BackingField; // 0x258
    char pad_259[0x3];
    float _MotionSequenceTrackRankSpeed_k__BackingField; // 0x25c
    int32_t _RankSpeedBeforeIndex_k__BackingField; // 0x260
    float _RankSpeedRangeRate_k__BackingField; // 0x264
    via::render::VolumeOccludee* _VolumeOccludee_k__BackingField; // 0x268
    bool _DisableUpdateShadowCast_k__BackingField; // 0x270
    char pad_271[0x7];
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x278
    chainsaw::CharacterLODControlDriver* _LODControlDriver_k__BackingField; // 0x280
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::EnemyBodyUpdater::ObstacleCheckData_* _CurrentUsingObstacleCheckRayCastDataDictionary_k__BackingField; // 0x288
    via::physics::RequestSetCollider* _RequestSetCollider_k__BackingField; // 0x290
    via::effect::script::ObjectEffectManager* _ObjectEffectManager_k__BackingField; // 0x298
    chainsaw::WaterObstacleController* _WaterObstacleController_k__BackingField; // 0x2a0
    via::behaviortree::SetNodeInfo* _SetNodeInfo; // 0x2a8
    chainsaw::EnemyActionSignUtility* __EnemyActionSignUtility_k__BackingField; // 0x2b0
    chainsaw::EnemyBodyUpdater::RotationBody* _RotationBody; // 0x2b8
    chainsaw::RagdollUnit* _RagdollUnit_k__BackingField; // 0x2c0
    bool _DisableRotateControl; // 0x2c8
    bool _ForceShadowOn; // 0x2c9
    bool _IsParried; // 0x2ca
    char pad_2cb[0x1];
    int32_t _MotionExecutePriorityChangedCount; // 0x2cc
    bool _IsCollideToEnvGPUCloth; // 0x2d0
    bool _IsSetupedEnvGPUClothCollision; // 0x2d1
    bool isPrevRotate; // 0x2d2
    char pad_2d3[0xd];
    via::vec3 _FootFrontR_k__BackingField; // 0x2e0
    char pad_2fc[0x4];
    bool isFromFrontFootDamage; // 0x300
    char pad_301[0xf];
    via::vec3 frontFootDamage; // 0x310
    float diffRateFootDamage; // 0x32c
}; // Size: 0x330
#pragma pack(pop)
