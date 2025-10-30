#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch1f8z0ChildBase.hpp"
class chainsaw::DampingFloat;
class chainsaw::NoticePointParam;
class via::render::Mesh;
class chainsaw::AnimationController;
class via::GameObject;
class chainsaw::Accessor_Ch1f8z0MFsmUserVariables;
class via::motion::IkLookAt2;
class chainsaw::Ch1f8z0Beam;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0HeadArm : public chainsaw::Ch1f8z0ChildBase {
public:
    chainsaw::NoticePointParam* _HeadArmEyeNoticePointParam; // 0xb0
    chainsaw::AnimationController* _ParentAnimationController_k__BackingField; // 0xb8
    chainsaw::Accessor_Ch1f8z0MFsmUserVariables* _MotionBankUserVariables_k__BackingField; // 0xc0
    chainsaw::Ch1f8z0Beam* __Beam_k__BackingField; // 0xc8
    chainsaw::Ch1f8z0Beam* __Beam2_k__BackingField; // 0xd0
    chainsaw::Ch1f8z0Beam* __Beam1_k__BackingField; // 0xd8
    via::vec3 _GuiPosition; // 0xe0
    char pad_fc[0x4];
    int32_t _EyeState; // 0x100
    uint32_t __HeadEyeMaterialIndex_k__BackingField; // 0x104
    uint32_t __Paraml0Index_k__BackingField; // 0x108
    uint32_t __Paraml1Index_k__BackingField; // 0x10c
    via::render::Mesh* __Mesh_k__BackingField; // 0x110
    via::GameObject* __WeakEye_k__BackingField; // 0x118
}; // Size: 0x120
#pragma pack(pop)
