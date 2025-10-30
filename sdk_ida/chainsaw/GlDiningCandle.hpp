#pragma once
#include ".\GlBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PortrayalSettings;
class chainsaw::GmPuzzleDiningChair;
#pragma pack(push, 1)
class chainsaw::GlDiningCandle : public chainsaw::GlBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x50
    char pad_54[0x4];
    chainsaw::GmPuzzleDiningChair* _Chair; // 0x58
    chainsaw::PortrayalSettings* _Portrayal; // 0x60
}; // Size: 0x68
#pragma pack(pop)
