#pragma once
#include ".\GlBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PortrayalSettings;
class chainsaw::MaterialParamAnimatior;
#pragma pack(push, 1)
class chainsaw::GlHeptaButton : public chainsaw::GlBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x50
    int32_t _Rno; // 0x54
    chainsaw::PortrayalSettings* _Port; // 0x58
    chainsaw::MaterialParamAnimatior* _MatParam; // 0x60
}; // Size: 0x68
#pragma pack(pop)
