#pragma once
#include "..\via\Quaternion.hpp"
#include ".\AutoWalkFootCoord.hpp"
#include ".\AutoWalkCoord.hpp"
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::AutoWalkInterpolationInput : public via::clr::ManagedObject {
public:
    chainsaw::AutoWalkCoord StartRootCoord; // 0x10
    chainsaw::AutoWalkFootCoord StartFootsCoord; // 0x50
    char pad_c0[0x10];
    via::vec3 TargetHipPosition; // 0xd0
    char pad_ec[0x4];
    via::Quaternion TargetHipWorldRotation; // 0xf0
    via::Quaternion TargetLeftThighRotation; // 0x110
    via::vec3 TargetRightThighPosition; // 0x130
    char pad_14c[0x4];
    bool RightThighPosValid; // 0x150
    char pad_151[0xf];
    via::vec3 TargetLeftShinPosition; // 0x160
    char pad_17c[0x4];
    bool LeftShinPosValid; // 0x180
    char pad_181[0xf];
    via::vec3 TargetRightShinPosition; // 0x190
    char pad_1ac[0x4];
    bool RightShinPosValid; // 0x1b0
    char pad_1b1[0xf];
}; // Size: 0x1c0
#pragma pack(pop)
