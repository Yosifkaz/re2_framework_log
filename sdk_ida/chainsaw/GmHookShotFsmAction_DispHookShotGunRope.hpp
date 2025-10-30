#pragma once
#include "..\System\Guid.hpp"
#include ".\GmHookShotFsmAction_Base.hpp"
class via::render::Mesh;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::GmHookShotFsmAction_DispHookShotGunRope : public chainsaw::GmHookShotFsmAction_Base {
public:
    System::Guid _TrackTaskID; // 0x40
    via::render::Mesh* _RopeMesh; // 0x60
    bool _VisibleGun; // 0x68
    bool _VisibleRope; // 0x69
    char pad_6a[0x6];
}; // Size: 0x70
#pragma pack(pop)
