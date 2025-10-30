#pragma once
#include ".\GmBase.hpp"
class via::physics::Collider__;
class WrappedArrayContainer_PartsEnable;
class chainsaw::SoundDoorPortal;
class chainsaw::HitController;
class chainsaw::SoundGimmickPortalContainer;
#pragma pack(push, 1)
class chainsaw::GmBreakDoor : public chainsaw::GmBase {
public:
    via::physics::Collider__* _BreakColliders; // 0x80
    via::render::Mesh::WrappedArrayContainer_PartsEnable* _PartsEnable; // 0x88
    chainsaw::HitController* _HitCtrl; // 0x90
    chainsaw::SoundGimmickPortalContainer* _Sound; // 0x98
    chainsaw::SoundDoorPortal* _SoundPortal; // 0xa0
    int32_t breakCount; // 0xa8
    int32_t _BreakLimit; // 0xac
    bool isAllBreak; // 0xb0
    char pad_b1[0x7];
}; // Size: 0xb8
#pragma pack(pop)
