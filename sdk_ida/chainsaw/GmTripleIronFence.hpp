#pragma once
#include "..\via\vec3.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class via::navigation::AIMapEffector;
class System::Single__;
class chainsaw::GmOptionRelation;
class chainsaw::GimmickContext;
class via::GameObject__;
class via::vec3__;
class System::Boolean__;
class chainsaw::PortrayalSettings__;
#pragma pack(push, 1)
class chainsaw::GmTripleIronFence : public chainsaw::GmOMUnitBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::vec3 _Offset; // 0x90
    float _MaxRate1; // 0xac
    float _MaxRate2; // 0xb0
    float _SumRate; // 0xb4
    System::Single__* _NowRates; // 0xb8
    System::Single__* _OldRates; // 0xc0
    float _NormalHeight; // 0xc8
    char pad_cc[0x4];
    chainsaw::GimmickContext* _HandleContext; // 0xd0
    float _OldRate; // 0xd8
    char pad_dc[0x4];
    via::GameObject__* _Move; // 0xe0
    via::vec3__* _RootPosition; // 0xe8
    via::navigation::AIMapEffector* _NaviCut; // 0xf0
    chainsaw::GmOptionRelation* _OpRelation; // 0xf8
    chainsaw::PortrayalSettings__* _FencePortray; // 0x100
    System::Boolean__* _isActiveSoundOpenLP; // 0x108
    System::Boolean__* _isActiveSoundCloseST; // 0x110
    char pad_118[0x8];
}; // Size: 0x120
#pragma pack(pop)
