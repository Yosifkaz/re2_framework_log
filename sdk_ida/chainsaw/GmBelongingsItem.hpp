#pragma once
#include ".\GmAlwaysRigidBase.hpp"
#include "..\System\Enum.hpp"
class via::motion::Motion;
class via::dynamics::RigidBodyMeshSet;
#pragma pack(push, 1)
class chainsaw::GmBelongingsItem : public chainsaw::GmAlwaysRigidBase {
public:
    class FuncType__ {
    }; // Size: 0x0

    class FuncType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _ForceRigidMode_k__BackingField; // 0x150
    bool _IsInitRidgid; // 0x151
    bool _IsRigidActiveByDrop; // 0x152
    char pad_153[0x1];
    float _FallTime; // 0x154
    bool _IsStopByContact; // 0x158
    char pad_159[0x3];
    int32_t _RigidBodyIndex; // 0x15c
    int32_t _CurrFunc; // 0x160
    float _FallTimeCount; // 0x164
    bool _Contact; // 0x168
    char pad_169[0x7];
    via::motion::Motion* _Motion; // 0x170
    via::dynamics::RigidBodyMeshSet* _RigidBodyMeshSet; // 0x178
}; // Size: 0x180
#pragma pack(pop)
