#pragma once
#include "..\System\Nullable_1_chainsaw\CharacterMotionJackLayer_.hpp"
#include "..\System\Nullable_1_System\Int32_.hpp"
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::motion::Motion;
class via::GameObject;
class chainsaw::MotionEventMediator;
class chainsaw::FacialSettingsFaceDefinition;
#pragma pack(push, 1)
class chainsaw::ParentMotionSyncForFacial : public chainsaw::AppBehaviorBase {
public:
    class MotionInfo : public via::clr::ManagedObject {
    public:
        uint32_t _BankID_k__BackingField; // 0x10
        uint32_t _BankType_k__BackingField; // 0x14
        uint32_t _MotionID_k__BackingField; // 0x18
        float _Frame_k__BackingField; // 0x1c
        via::GameObject* _JackFrom_k__BackingField; // 0x20
    }; // Size: 0x28

    bool _SyncMotionJackOnly_k__BackingField; // 0x50
    bool _IsSkipSyncMotionJackOnlyCheck_k__BackingField; // 0x51
    char pad_52[0x6];
    via::GameObject* _SyncTarget_k__BackingField; // 0x58
    bool _ChangedSyncTarget_k__BackingField; // 0x60
    char pad_61[0x3];
    int32_t _SyncLayerNo_k__BackingField; // 0x64
    int32_t _MyLayerNo_k__BackingField; // 0x68
    int32_t _MyBlinkLayerNo_k__BackingField; // 0x6c
    float _BlinkBlendRate_k__BackingField; // 0x70
    bool _CheckSyncFrame_k__BackingField; // 0x74
    char pad_75[0x3];
    chainsaw::ParentMotionSyncForFacial::MotionInfo* _SyncMotionInfo_k__BackingField; // 0x78
    chainsaw::FacialSettingsFaceDefinition* _SyncFacialSettings_k__BackingField; // 0x80
    System::Nullable_1_chainsaw::CharacterMotionJackLayer_ OverwriteSyncLayer; // 0x88
    via::motion::Motion* _SyncTargetMotion_k__BackingField; // 0xa0
    chainsaw::MotionEventMediator* _SyncTargetMotionEventMediator_k__BackingField; // 0xa8
    via::GameObject* _JackedDynamicMotionBankAttacherObj_k__BackingField; // 0xb0
    System::Guid _TransitionEventGuid; // 0xb8
    char pad_d8[0x10];
}; // Size: 0xe8
#pragma pack(pop)
