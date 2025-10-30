#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmCh1c8z0BigDoor;
class chainsaw::ContextID;
class via::GameObject;
class chainsaw::PortrayalSettings;
class InterpData;
class chainsaw::MotionJackSupplier;
#pragma pack(push, 1)
class chainsaw::GmCh1c8z0BigDoor : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass15_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCh1c8z0BigDoor* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        int32_t sleep; // 0x20
    }; // Size: 0x24

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::PortrayalSettings* _Port; // 0x90
    chainsaw::MotionJackSupplier* _Jack; // 0x98
    via::GameObject* _UserObj; // 0xa0
    int32_t _Routine; // 0xa8
    int32_t _Rno; // 0xac
    chainsaw::MotionJackSupplierUserdata::InterpData* _JackEndFadeData; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)
