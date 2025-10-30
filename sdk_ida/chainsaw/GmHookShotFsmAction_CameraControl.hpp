#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\GmHookShotFsmAction_Base.hpp"
class chainsaw::CharacterContext;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::GmHookShotFsmAction_CameraControl : public chainsaw::GmHookShotFsmAction_Base {
public:
    chainsaw::CharacterContext* _Context_k__BackingField; // 0x40
    float _TargetAngle_k__BackingField; // 0x48
    char pad_4c[0x4];
    via::vec3 _TargetDirection_k__BackingField; // 0x50
    char pad_6c[0x4];
    chainsaw::SequenceTrackUpdater* _SequenceTrackUpdater; // 0x70
    char pad_78[0x8];
}; // Size: 0x80
#pragma pack(pop)
