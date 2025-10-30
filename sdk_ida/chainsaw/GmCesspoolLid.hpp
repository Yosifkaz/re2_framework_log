#pragma once
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class via::Joint;
class chainsaw::PortrayalSettings;
class chainsaw::GmFallDown;
class chainsaw::GmShootObj;
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::GmCesspoolLid : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    int32_t _Rno; // 0x84
    chainsaw::GmShootObj* _Stick; // 0x88
    via::GameObject* _Lid; // 0x90
    via::GameObject* _Cage; // 0x98
    chainsaw::PortrayalSettings* _Port; // 0xa0
    chainsaw::HitController* _HitCtrl; // 0xa8
    chainsaw::GmFallDown* _GmFallDown; // 0xb0
    char pad_b8[0x8];
    via::vec3 _DropOffset; // 0xc0
    float CloseStartSpeed; // 0xdc
    float CloseAccel; // 0xe0
    float CloseSpeedMax; // 0xe4
    via::Joint* _Joint; // 0xe8
    float _CurRot; // 0xf0
    float _OpenValue; // 0xf4
    float _OpenSpeed; // 0xf8
    int32_t _BreakLevel; // 0xfc
}; // Size: 0x100
#pragma pack(pop)
