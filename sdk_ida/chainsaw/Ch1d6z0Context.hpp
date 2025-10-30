#pragma once
#include "..\System\Guid.hpp"
#include ".\EnemyBaseContext.hpp"
class System::Collections::Generic::List_1_via::vec3_;
class System::Collections::Generic::List_1_via::Quaternion_;
#pragma pack(push, 1)
class chainsaw::Ch1d6z0Context : public chainsaw::EnemyBaseContext {
public:
    int32_t _WeakPointType_k__BackingField; // 0x2d8
    char pad_2dc[0x4];
    System::Guid _HeatStopNotifyFlag_k__BackingField; // 0x2e0
    System::Collections::Generic::List_1_via::Quaternion_* _RigidBodyRotationList_k__BackingField; // 0x300
}; // Size: 0x308
#pragma pack(pop)
