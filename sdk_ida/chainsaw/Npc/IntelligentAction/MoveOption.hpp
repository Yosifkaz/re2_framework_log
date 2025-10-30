#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::Npc::IntelligentAction::MoveOption : public via::clr::ManagedObject {
public:
    bool IsRun; // 0x10
    bool IsDash; // 0x11
    char pad_12[0x2];
    float WalkStartDistance; // 0x14
    float RunStartDistance; // 0x18
    float DashStartDistance; // 0x1c
    float DashEndDistance; // 0x20
    bool IsWaitPlayer; // 0x24
    char pad_25[0x3];
    float WaitPlayerDistance; // 0x28
    bool IsStopFrontEnemy; // 0x2c
    bool IsLookAt; // 0x2d
    char pad_2e[0x2];
    via::vec3 LookAtPosition; // 0x30
    char pad_4c[0x4];
    via::vec3 WatchPosition; // 0x50
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
