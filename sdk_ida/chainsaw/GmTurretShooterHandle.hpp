#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class Handle;
#pragma pack(push, 1)
class chainsaw::GmTurretShooterHandle : public chainsaw::AppObjectBase {
public:
    class Type__ {
    }; // Size: 0x0

    class Type : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ShooterType_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::MotionJackSupplier::Handle* _JackHandle_k__BackingField; // 0x18
}; // Size: 0x20
#pragma pack(pop)
