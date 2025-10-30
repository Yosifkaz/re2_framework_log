#pragma once
#include "..\..\vec3.hpp"
#include "..\..\Behavior.hpp"
#include "..\..\mat4.hpp"
#include "..\..\..\System\Nullable_1_System\UInt32_.hpp"
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\..\System\Enum.hpp"
class System::Collections::Generic::List_1_via::effect::ExternParameter_;
class System::String;
class via::physics::FilterInfo;
class via::motion::Motion;
class via::effect::script::EPVExpertFootLanding;
class via::physics::CastRayResult;
class via::motion::AppendDataArrayInfo;
class via::motion::MotionInfo;
#pragma pack(push, 1)
class via::motion::script::FootEffectController : public via::Behavior {
public:
    class BoolTrigger : public via::clr::ManagedObject {
    public:
        bool _Keep_k__BackingField; // 0x10
        bool _Old_k__BackingField; // 0x11
        bool _Trigger_k__BackingField; // 0x12
        bool _Release_k__BackingField; // 0x13
    }; // Size: 0x14

    class JointDefinition : public via::clr::ManagedObject {
    public:
        System::String* Name; // 0x10
        int32_t PartsType; // 0x18
        int32_t ElementID; // 0x1c
        int32_t SideType; // 0x20
        bool UseHorizontalSpeedLimit; // 0x24
        char pad_25[0x3];
        float HorizontalSpeedLimit; // 0x28
        int32_t NoHitEmitEffectType; // 0x2c
        int32_t NoHitMaterialIdType; // 0x30
        uint32_t NoHitMaterialID; // 0x34
        float CastRayStartAxisY; // 0x38
        float CastRayLength; // 0x3c
        via::motion::script::FootEffectController::BoolTrigger* IsContact; // 0x40
        via::motion::script::FootEffectController::BoolTrigger* IsStep; // 0x48
        via::vec3 HitPos; // 0x50
        char pad_6c[0x4];
        uint32_t HitMaterialId; // 0x70
        float SlideThreshold; // 0x74
        float SlideInterval; // 0x78
        bool EnableHandEffect; // 0x7c
        char pad_7d[0x3];
        via::mat4 _WorldMatrix_k__BackingField; // 0x80
        via::vec3 prevPosition; // 0xd0
        char pad_ec[0x4];
    }; // Size: 0xf0

    class JointDefinition__ {
    }; // Size: 0x0

    class FootEffectPlayParameter : public via::clr::ManagedObject {
    public:
        int32_t StepType; // 0x10
        char pad_14[0xc];
        via::vec3 Position; // 0x20
        char pad_3c[0x4];
        via::vec3 Direction; // 0x40
        char pad_5c[0x4];
        System::Collections::Generic::List_1_via::effect::ExternParameter_* _ExternParameterList; // 0x60
        char pad_68[0x8];
    }; // Size: 0x70

    class JointPartsType__ {
    }; // Size: 0x0

    class JointSideType__ {
    }; // Size: 0x0

    class NoHitEmitEffectType__ {
    }; // Size: 0x0

    class NoHitMaterialIdType__ {
    }; // Size: 0x0

    class SETriggerTargetEnum__ {
    }; // Size: 0x0

    class SETriggerTypeEnum__ {
    }; // Size: 0x0

    class WwiseSpecialMaterialID__ {
    }; // Size: 0x0

    class JointPartsType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class JointSideType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NoHitEmitEffectType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NoHitMaterialIdType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class WwiseSpecialMaterialID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SETriggerTargetEnum : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SETriggerTypeEnum : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_48[0x8];
    int32_t BaseLayer; // 0x50
    char pad_54[0x4];
    System::String* MotionNodeTag; // 0x58
    via::motion::script::FootEffectController::JointDefinition__* Joints; // 0x60
    uint32_t MaterialID; // 0x68
    int32_t SpecialMaterialID; // 0x6c
    int32_t IgnoreFirstFrames; // 0x70
    bool IsDisableContact; // 0x74
    bool IsDisableLift; // 0x75
    bool IsDisableStep; // 0x76
    bool IsDisableSlide; // 0x77
    bool UseSpeedOnly; // 0x78
    bool IsDisableEffect; // 0x79
    bool IsDisableSound; // 0x7a
    char pad_7b[0x1];
    int32_t CurrentLeftSlideIndex; // 0x7c
    int32_t CurrentRightSlideIndex; // 0x80
    char pad_84[0x4];
    System::String* LeftSlideMotionName; // 0x88
    System::String* RightSlideMotionName; // 0x90
    via::motion::Motion* Motion; // 0x98
    via::effect::script::EPVExpertFootLanding* EMPVLanding; // 0xa0
    int32_t IgnoreFrameCount; // 0xa8
    System::Nullable_1_System::UInt32_ MotionNodeTagHash; // 0xac
    char pad_c4[0x4];
    via::motion::AppendDataArrayInfo* TempFootSlideArray; // 0xc8
    via::motion::MotionInfo* TempMotionInfo; // 0xd0
    int32_t SETarget; // 0xd8
    char pad_dc[0x4];
    via::physics::FilterInfo* CheckFilter; // 0xe0
    System::Nullable_1_System::UInt32_ ZoneMaterialID; // 0xe8
}; // Size: 0x100
#pragma pack(pop)
