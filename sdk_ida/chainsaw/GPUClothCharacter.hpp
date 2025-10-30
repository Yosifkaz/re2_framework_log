#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Capsule.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::RagdollUnit;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::GPUClothCharacterPart_;
class chainsaw::GroundAdsorber;
class System::String;
class via::Joint;
class chainsaw::AnimationController;
#pragma pack(push, 1)
class chainsaw::GPUClothCharacter : public chainsaw::AppBehaviorBase {
public:
    bool _ForceFollowVirtualGroundToRoot_k__BackingField; // 0x50
    char pad_51[0x7];
    System::String* _BodyCapsuleJoint1; // 0x58
    System::String* _BodyCapsuleJoint2; // 0x60
    float _BodyCapsuleRad; // 0x68
    char pad_6c[0x4];
    System::String* _HandCapsuleJoint1; // 0x70
    System::String* _HandCapsuleJoint2; // 0x78
    float _HandCapsuleRad; // 0x80
    char pad_84[0xc];
    via::Capsule _BodyCapsule; // 0x90
    char pad_cc[0x24];
    uint32_t _BodyCapsuleJointHash1; // 0xf0
    uint32_t _BodyCapsuleJointHash2; // 0xf4
    uint32_t _HandCapsuleJointHash1; // 0xf8
    uint32_t _HandCapsuleJointHash2; // 0xfc
    via::vec3 _BodyPastPosition; // 0x100
    char pad_11c[0x4];
    bool _IsSetup; // 0x120
    char pad_121[0x7];
    via::Joint* _VirtualGroundJoint; // 0x128
    chainsaw::GroundAdsorber* _GroundAdsorberRef; // 0x130
    chainsaw::AnimationController* _AnimationControllerRef; // 0x138
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::GPUClothCharacterPart_* _ChildGpuClothDictionary; // 0x140
    chainsaw::RagdollUnit* _RagdollUnitRef; // 0x148
}; // Size: 0x150
#pragma pack(pop)
