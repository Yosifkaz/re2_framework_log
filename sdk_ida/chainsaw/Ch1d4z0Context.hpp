#pragma once
#include "..\via\vec3.hpp"
#include ".\EnemyBaseContext.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Nullable_1_via\Quaternion_.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
class System::Collections::Generic::List_1_chainsaw::Ch1d4z0WeakPoint::Info_;
class Info;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0Context : public chainsaw::EnemyBaseContext {
public:
    bool _FlagsInitialized_k__BackingField; // 0x2d8
    char pad_2d9[0x7];
    System::Collections::Generic::List_1_chainsaw::Ch1d4z0WeakPoint::Info_* _WeakPointInfo_k__BackingField; // 0x2e0
    chainsaw::Ch1d4z0WeakPoint::Info* _CoreInfo_k__BackingField; // 0x2e8
    via::vec3 _FirstValidPosition_k__BackingField; // 0x2f0
    char pad_30c[0x4];
    bool _IsGhostMode_k__BackingField; // 0x310
    char pad_311[0xf];
    System::Nullable_1_via::vec3_ _HomeCommingPosition_k__BackingField; // 0x320
    char pad_35c[0x24];
}; // Size: 0x380
#pragma pack(pop)
