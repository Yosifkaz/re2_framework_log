#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\GmDoorLockBase.hpp"
class chainsaw::ContextID;
class chainsaw::GmHandDrill;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::MotionJackSupplier;
#pragma pack(push, 1)
class chainsaw::GmHandDrill : public chainsaw::GmDoorLockBase {
public:
    class __c__DisplayClass11_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmHandDrill* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    chainsaw::MotionJackSupplier* _JackSupplier; // 0xf0
    chainsaw::PortrayalSettings* _Portrayal; // 0xf8
    via::vec3 _OffsetPosition2; // 0x100
    char pad_11c[0x14];
}; // Size: 0x130
#pragma pack(pop)
