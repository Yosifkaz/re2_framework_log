#pragma once
#include ".\BodyUpdater.hpp"
#include "..\System\Guid.hpp"
class chainsaw::GPUClothCharacter;
class via::physics::CharacterController;
class chainsaw::SoundContainerApp;
class via::dynamics::GpuCloth__;
class chainsaw::CharacterControllerSupporter;
class System::Action;
class chainsaw::MotionEventMediator;
class System::Collections::Generic::HashSet_1_System::UInt32_;
class System::Action_1_chainsaw::MainCameraController_;
class chainsaw::ContextID;
class System::Action_1_chainsaw::CharacterContext_;
class System::Collections::Generic::List_1_System::ValueTuple_2_chainsaw::CharacterFlag1_System::Boolean__;
class chainsaw::EPVExpertDamageEffect;
class chainsaw::MotionController;
class chainsaw::HitController;
class chainsaw::CharacterLODControlDriver;
class chainsaw::CharacterBodyActionDriver;
class chainsaw::SequenceTrackUpdater;
class chainsaw::CharacterBodyHitDriver;
class chainsaw::CharacterLookAt;
class chainsaw::CharacterBodySensorDriver;
class chainsaw::CharacterBodyNatureConditionDriver;
class chainsaw::SuspensionBridgeDetector;
class chainsaw::CharacterBodyEnhancedModeDriver;
class System::Collections::Generic::List_1_chainsaw::CharacterBodyDriver_;
class chainsaw::TargetSensor;
class chainsaw::TargetMarker;
class via::motion::Motion;
class chainsaw::GhostBodyController;
class via::motion::MotionFsm2;
class via::motion::MotionJackFsm2;
class chainsaw::MainCameraController;
class chainsaw::GroundAdsorber;
class chainsaw::EPVExpertAutoFootStep;
class chainsaw::StayAreaController;
class chainsaw::AnimationController;
class soundlib::SoundVibrationBehavior;
#pragma pack(push, 1)
class chainsaw::CharacterBodyUpdater : public chainsaw::BodyUpdater {
public:
    int32_t _CharacterCategory_k__BackingField; // 0x70
    int32_t _InstanceDemandID_k__BackingField; // 0x74
    chainsaw::ContextID* _InstanceParentID_k__BackingField; // 0x78
    int32_t _UsePurpose_k__BackingField; // 0x80
    char pad_84[0x4];
    System::Collections::Generic::List_1_System::ValueTuple_2_chainsaw::CharacterFlag1_System::Boolean__* _InhibitFlag1Request_k__BackingField; // 0x88
    System::Collections::Generic::HashSet_1_System::UInt32_* _ForceActions_k__BackingField; // 0x90
    System::Collections::Generic::HashSet_1_System::UInt32_* _InhibitActions_k__BackingField; // 0x98
    System::Collections::Generic::HashSet_1_System::UInt32_* _AdvanceActions_k__BackingField; // 0xa0
    System::Collections::Generic::HashSet_1_System::UInt32_* _ExecutedActions_k__BackingField; // 0xa8
    uint32_t _DefaultMotionLayerCount_k__BackingField; // 0xb0
    int32_t _ReservedEmptyMotionLayerNo_k__BackingField; // 0xb4
    int32_t _InterpolationMode_k__BackingField; // 0xb8
    int32_t _InterpolationCurve_k__BackingField; // 0xbc
    float _InterpolationFrame_k__BackingField; // 0xc0
    bool _SetupedMotionJackLayer_k__BackingField; // 0xc4
    char pad_c5[0x3];
    chainsaw::CharacterBodyActionDriver* _ActionDriver_k__BackingField; // 0xc8
    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0xd0
    chainsaw::CharacterBodySensorDriver* _SensorDriver_k__BackingField; // 0xd8
    chainsaw::CharacterBodyNatureConditionDriver* _NatureConditionDriver_k__BackingField; // 0xe0
    chainsaw::CharacterBodyEnhancedModeDriver* _EnhancedModeDriver_k__BackingField; // 0xe8
    chainsaw::CharacterLODControlDriver* _LODControlDriver_k__BackingField; // 0xf0
    System::Collections::Generic::List_1_chainsaw::CharacterBodyDriver_* _ManagedDrivers_k__BackingField; // 0xf8
    chainsaw::SequenceTrackUpdater* _TrackUpdater_k__BackingField; // 0x100
    chainsaw::HitController* _HitController_k__BackingField; // 0x108
    chainsaw::MotionEventMediator* _MotionEventMediator_k__BackingField; // 0x110
    chainsaw::TargetSensor* _TargetSensor_k__BackingField; // 0x118
    chainsaw::TargetMarker* _TargetMarker_k__BackingField; // 0x120
    via::motion::Motion* _Motion_k__BackingField; // 0x128
    chainsaw::MotionController* _MotionController_k__BackingField; // 0x130
    via::motion::MotionFsm2* _MotionFsm_k__BackingField; // 0x138
    via::motion::MotionJackFsm2* _MotionJackFsm_k__BackingField; // 0x140
    chainsaw::MainCameraController* _CameraController_k__BackingField; // 0x148
    via::physics::CharacterController* _CharacterController_k__BackingField; // 0x150
    chainsaw::CharacterControllerSupporter* _CharacterControllerSupporter_k__BackingField; // 0x158
    chainsaw::GroundAdsorber* _GroundAdsorber_k__BackingField; // 0x160
    chainsaw::EPVExpertDamageEffect* _DamageEffect_k__BackingField; // 0x168
    chainsaw::EPVExpertAutoFootStep* _EPVExpertAutoFootStep_k__BackingField; // 0x170
    chainsaw::StayAreaController* _StayAreaController_k__BackingField; // 0x178
    chainsaw::GhostBodyController* _GhostBodyController_k__BackingField; // 0x180
    chainsaw::SoundContainerApp* _SoundContainer_k__BackingField; // 0x188
    chainsaw::AnimationController* _AnimationController_k__BackingField; // 0x190
    via::dynamics::GpuCloth__* _GpuClothList_k__BackingField; // 0x198
    chainsaw::CharacterLookAt* _CharacterLookAt_k__BackingField; // 0x1a0
    chainsaw::SuspensionBridgeDetector* _SuspensionBridgeDetector_k__BackingField; // 0x1a8
    chainsaw::GPUClothCharacter* _GPUClothCharacter_k__BackingField; // 0x1b0
    soundlib::SoundVibrationBehavior* _SoundVibration_k__BackingField; // 0x1b8
    System::Action_1_chainsaw::MainCameraController_* OnChangeCameraController; // 0x1c0
    System::Action_1_chainsaw::CharacterContext_* OnLinked; // 0x1c8
    System::Action_1_chainsaw::CharacterContext_* OnUnlink; // 0x1d0
    System::Action* OnConfigured; // 0x1d8
    System::Action* OnDeconfigured; // 0x1e0
    bool SetupedCostumeMotionJackLayer; // 0x1e8
    char pad_1e9[0x7];
    System::Guid VibrationTrackGuid; // 0x1f0
}; // Size: 0x210
#pragma pack(pop)
