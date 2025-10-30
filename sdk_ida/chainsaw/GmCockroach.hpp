#pragma once
#include ".\GmBase.hpp"
#include "..\via\Range.hpp"
class System::Collections::Generic::List_1_via::GameObject_;
class share::PrefabController;
class via::Prefab;
class chainsaw::BoxShape;
#pragma pack(push, 1)
class chainsaw::GmCockroach : public chainsaw::GmBase {
public:
    int32_t _Num; // 0x80
    bool _NeedHatch; // 0x84
    char pad_85[0x3];
    float _HatchRound; // 0x88
    float _HatchHeight; // 0x8c
    float _HatchCycle; // 0x90
    float _HatchDist; // 0x94
    bool _HatchSlowly; // 0x98
    char pad_99[0x3];
    float _RunFromRandomRate; // 0x9c
    bool _HasHatchRange; // 0xa0
    char pad_a1[0x3];
    via::Range _HatchRange; // 0xa4
    char pad_bc[0x4];
    share::PrefabController* _PrefabCtrl; // 0xc0
    int32_t _Rno; // 0xc8
    int32_t _Cnt; // 0xcc
    System::Collections::Generic::List_1_via::GameObject_* _Hatch; // 0xd0
    float _HatchCnt; // 0xd8
    char pad_dc[0x4];
}; // Size: 0xe0
#pragma pack(pop)
