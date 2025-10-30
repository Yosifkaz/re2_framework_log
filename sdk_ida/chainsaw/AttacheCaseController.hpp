#pragma once
#include ".\AttacheCaseControlBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class System::Collections::Generic::Dictionary_2_chainsaw::AttacheCaseSize_chainsaw::AttacheCaseController::Trac488171597087893779;
class via::render::Mesh;
class chainsaw::AcJointHolder;
class via::timeline::Timeline;
class System::Collections::Generic::List_1_chainsaw::AttacheCaseController::ClipInfo_;
#pragma pack(push, 1)
class chainsaw::AttacheCaseController : public chainsaw::AttacheCaseControlBehaviorBase {
public:
    class TrackGroupName__ {
    }; // Size: 0x0

    class TrackName__ {
    }; // Size: 0x0

    class ClipInfo : public chainsaw::AppObjectBase {
    public:
        System::String* TrackGroupName; // 0x10
        System::String* TrackName; // 0x18
        System::String* ClipName; // 0x20
        float FrameOut; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class ClipInfo__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class SetupStep__ {
    }; // Size: 0x0

    class SkinSetupStep__ {
    }; // Size: 0x0

    class TrackGroupName : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SetupStep : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SkinSetupStep : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TrackName : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::Dictionary_2_chainsaw::AttacheCaseSize_chainsaw::AttacheCaseController::Trac488171597087893779* _TrackGroupNameTable; // 0x68
    int32_t _CurrStep_k__BackingField; // 0x70
    int32_t _CurrSetupStep_k__BackingField; // 0x74
    int32_t _CurrSkinSetupStep_k__BackingField; // 0x78
    int32_t _CurrTargetCharacterKindID_k__BackingField; // 0x7c
    int32_t _CurrTargetCaseKind_k__BackingField; // 0x80
    int32_t _CurrTargetSkinItemId_k__BackingField; // 0x84
    chainsaw::AttacheCaseController::TrackGroupName__* _TrackGroupNames; // 0x88
    chainsaw::AttacheCaseController::TrackName__* _TrackNames; // 0x90
    via::render::Mesh* _Mesh; // 0x98
    via::timeline::Timeline* _Timeline; // 0xa0
    System::Collections::Generic::List_1_chainsaw::AttacheCaseController::ClipInfo_* _ClipInfoList; // 0xa8
    chainsaw::AcJointHolder* _JointHolder; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)
