#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include "..\via\GameObjectRef.hpp"
#include ".\GmOption.hpp"
#pragma pack(push, 1)
class chainsaw::GmOptionHookShot : public chainsaw::GmOption {
public:
    int32_t _HookShotId; // 0x50
    int32_t _HookShotClimbType; // 0x54
    int32_t _HookShotActionType; // 0x58
    int32_t _HookShotEndType; // 0x5c
    via::vec3 _ForTargetPosition; // 0x60
    char pad_7c[0x4];
    float _InteractRangeR; // 0x80
    bool _NoCheckTerrainCamera; // 0x84
    char pad_85[0x3];
    via::GameObjectRef _RefGuideObject; // 0x88
    char pad_b8[0x8];
    bool _Cancelable; // 0xc0
    char pad_c1[0xf];
}; // Size: 0xd0
#pragma pack(pop)
