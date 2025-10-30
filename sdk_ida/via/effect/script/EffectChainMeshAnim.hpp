#pragma once
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\Float4.hpp"
#include "..\..\Range.hpp"
#include "..\..\..\System\Enum.hpp"
#include "..\..\behavior\EffectEvent.hpp"
class via::render::Mesh;
class via::Joint;
class via::GameObject;
class via::motion::Chain;
class System::Collections::Generic::List_1_via::render::MaterialParam_;
class System::Collections::Generic::Dictionary_2_via::Joint_System::Single_;
class via::Prefab;
class System::Collections::Generic::List_1_via::effect::script::EffectChainMeshAnim::Animator_;
#pragma pack(push, 1)
class via::effect::script::EffectChainMeshAnim : public via::behavior::EffectEvent {
public:
    class Animator : public via::clr::ManagedObject {
    public:
        via::GameObject* Obj; // 0x10
        via::render::Mesh* Mesh; // 0x18
        via::motion::Chain* Chain; // 0x20
        System::Collections::Generic::List_1_via::render::MaterialParam_* MaterialParams; // 0x28
        via::Float4 ColorF; // 0x30
        float Scale; // 0x50
        float Timer; // 0x54
        int32_t OldPartsNo; // 0x58
        bool IsStartOnce; // 0x5c
        bool IsFinish; // 0x5d
        bool IsChainRestarted; // 0x5e
        char pad_5f[0x1];
        via::Joint* LeefJoint; // 0x60
        System::Collections::Generic::Dictionary_2_via::Joint_System::Single_* OriginalJointLength; // 0x68
    }; // Size: 0x70

    class Animator__ {
    }; // Size: 0x0

    class PlayTypeEnum__ {
    }; // Size: 0x0

    class PlayTypeEnum : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::Range PlaySpeed; // 0x100
    System::Collections::Generic::List_1_via::effect::script::EffectChainMeshAnim::Animator_* Animators; // 0x118
    bool UseFixRotation; // 0x120
    char pad_121[0x3];
    via::Range RotationXRange; // 0x124
    float TooLongFinishRate; // 0x13c
    bool IgnoreTooLongFinish; // 0x140
    bool IsValid; // 0x141
    char pad_142[0xa];
}; // Size: 0x14c
#pragma pack(pop)
