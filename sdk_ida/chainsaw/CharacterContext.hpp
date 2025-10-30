#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\AppObjectBase.hpp"
#include ".\Context.hpp"
class System::Action_1_chainsaw::character::Vital_;
class chainsaw::CharacterParameter;
class System::Collections::Generic::Dictionary_2_System::Type_chainsaw::AppObjectBase_;
class System::Collections::Generic::HashSet_1_System::UInt32_;
class chainsaw::AccessoryID__;
class chainsaw::CharacterSpawnParam;
class chainsaw::ContextID;
class chainsaw::HitPoint;
class System::Action_2_via::GameObject_via::GameObject_;
class via::GameObject;
class System::Collections::Generic::Dictionary_2_System::ValueTuple_2_chainsaw::character::BodyParts_chainsaw::ch2883739915296445094;
class System::Action_2_via::vec3_via::Quaternion_;
class chainsaw::HitPoint__;
class System::Action;
class chainsaw::CharacterDamageInfo;
class System::Collections::Generic::Dictionary_2_System::UInt32_via::render::Mesh_;
class chainsaw::MainCameraController;
class StampData__;
class chainsaw::character::ch1c0z0::SiegePersonalContext;
class System::Action_1_chainsaw::MainCameraController_;
class System::Action_1_chainsaw::character::ControlMode_;
class chainsaw::CharacterHeadUpdater;
class chainsaw::CharacterBodyUpdater;
#pragma pack(push, 1)
class chainsaw::CharacterContext : public chainsaw::Context {
public:
    class ManageFlags : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::Dictionary_2_System::Type_chainsaw::AppObjectBase_* Triggers; // 0x10
    }; // Size: 0x18

    class __c {
    }; // Size: 0x0

    bool _Managed_k__BackingField; // 0x30
    bool _Setupped_k__BackingField; // 0x31
    char pad_32[0x2];
    int32_t _ContextStoreStyle_k__BackingField; // 0x34
    int32_t _KindID_k__BackingField; // 0x38
    char pad_3c[0x4];
    chainsaw::ContextID* _SpawnerID_k__BackingField; // 0x40
    chainsaw::AccessoryID__* _DefaultAccessoryIds_k__BackingField; // 0x48
    chainsaw::AccessoryID__* _AccessoryIds_k__BackingField; // 0x50
    bool _IsRespawn_k__BackingField; // 0x58
    bool _IsProcessedCharacterOnDead_k__BackingField; // 0x59
    bool _IsEliminated_k__BackingField; // 0x5a
    char pad_5b[0x5];
    via::vec3 _Position_k__BackingField; // 0x60
    char pad_7c[0x4];
    uint32_t _OperationStopState_k__BackingField; // 0x80
    uint32_t _PrevOperationStopState_k__BackingField; // 0x84
    System::Collections::Generic::HashSet_1_System::UInt32_* _Actions_k__BackingField; // 0x88
    System::Collections::Generic::HashSet_1_System::UInt32_* _ReservedActions_k__BackingField; // 0x90
    System::Collections::Generic::HashSet_1_System::UInt32_* _ForceActions_k__BackingField; // 0x98
    System::Collections::Generic::HashSet_1_System::UInt32_* _InhibitActions_k__BackingField; // 0xa0
    System::Collections::Generic::HashSet_1_System::UInt32_* _AdvanceActions_k__BackingField; // 0xa8
    System::Collections::Generic::HashSet_1_System::UInt32_* _ExecutedActions_k__BackingField; // 0xb0
    System::Collections::Generic::HashSet_1_System::UInt32_* _Attributes_k__BackingField; // 0xb8
    System::Nullable_1_via::vec3_ _Direction_k__BackingField; // 0xc0
    char pad_fc[0x4];
    via::vec3 _ObjectMoveDirection_k__BackingField; // 0x100
    char pad_11c[0x4];
    via::vec3 _WatchDirection_k__BackingField; // 0x120
    char pad_13c[0x4];
    bool _TargetJacked_k__BackingField; // 0x140
    char pad_141[0x7];
    chainsaw::HitPoint* _HitPoint_k__BackingField; // 0x148
    System::Collections::Generic::Dictionary_2_System::ValueTuple_2_chainsaw::character::BodyParts_chainsaw::ch2883739915296445094* _BreakPartsHitPointDict_k__BackingField; // 0x150
    chainsaw::HitPoint__* _BreakPartsHitPointList_k__BackingField; // 0x158
    bool _ShowVitalSkipFrame_k__BackingField; // 0x160
    char pad_161[0x7];
    chainsaw::CharacterDamageInfo* _LastDamageInfo_k__BackingField; // 0x168
    System::Collections::Generic::Dictionary_2_System::UInt32_via::render::Mesh_* _CostumeMeshList_k__BackingField; // 0x170
    uint32_t _CostumePresetID_k__BackingField; // 0x178
    bool _IsCostumeChanging_k__BackingField; // 0x17c
    char pad_17d[0x3];
    int32_t _SegmentID_k__BackingField; // 0x180
    int32_t _DeviceUser_k__BackingField; // 0x184
    chainsaw::MainCameraController* _CameraController_k__BackingField; // 0x188
    chainsaw::CharacterParameter* _CharacterParameter_k__BackingField; // 0x190
    chainsaw::CharacterSpawnParam* _CharacterSpawnParam_k__BackingField; // 0x198
    chainsaw::CharacterContext::ManageFlags* _Flags_k__BackingField; // 0x1a0
    int32_t _CurrentStageID_k__BackingField; // 0x1a8
    int32_t _CurrentSpaceID_k__BackingField; // 0x1ac
    chainsaw::EffectRecordManager::StampData__* StampDatas; // 0x1b0
    char pad_1b8[0x8];
    via::vec3 _LastValidPosition_k__BackingField; // 0x1c0
    char pad_1dc[0x4];
    int32_t _LastValidStageID_k__BackingField; // 0x1e0
    char pad_1e4[0x4];
    chainsaw::character::ch1c0z0::SiegePersonalContext* Siege; // 0x1e8
    System::Action* OnLinked; // 0x1f0
    System::Action* OnUnlink; // 0x1f8
    System::Action_2_via::GameObject_via::GameObject_* OnChangedBodyGameObject; // 0x200
    System::Action* InGameOverFsmAction; // 0x208
    System::Action* OnChangeHitPoint; // 0x210
    System::Action_1_chainsaw::character::Vital_* OnChangeHitPointVital; // 0x218
    System::Action_2_via::GameObject_via::GameObject_* OnChangedHeadGameObject; // 0x220
    System::Action_1_chainsaw::MainCameraController_* OnChangeCameraController; // 0x228
    System::Action_2_via::vec3_via::Quaternion_* OnChangeTransform; // 0x230
    System::Action_1_chainsaw::character::ControlMode_* OnChangeControlMode; // 0x238
    System::Action* OnChangeCostume; // 0x240
    int32_t _HitPointVital; // 0x248
    char pad_24c[0x4];
    chainsaw::CharacterHeadUpdater* _HeadUpdater; // 0x250
    chainsaw::CharacterBodyUpdater* _BodyUpdater; // 0x258
}; // Size: 0x260
#pragma pack(pop)
