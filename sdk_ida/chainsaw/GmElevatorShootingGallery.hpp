#pragma once
#include "..\via\mat4.hpp"
#include ".\GmElevator.hpp"
class via::GameObject;
class UnlockParam;
class System::Func_1_System::Boolean_;
#pragma pack(push, 1)
class chainsaw::GmElevatorShootingGallery : public chainsaw::GmElevator {
public:
    class __c {
    }; // Size: 0x0

    via::mat4 _WarpCoord; // 0x220
    via::mat4 _BasePosition; // 0x270
    via::GameObject* _PosArriveNpc; // 0x2c0
    chainsaw::OccupiedMediator::UnlockParam* _Unlock; // 0x2c8
    bool _HasFade; // 0x2d0
    char pad_2d1[0x7];
    System::Func_1_System::Boolean_* NeedClose; // 0x2d8
}; // Size: 0x2e0
#pragma pack(pop)
