#pragma once
#include "..\System\Enum.hpp"
#include ".\EmShellCh1c0z0ShellDummy.hpp"
class WrappedArrayContainer_PartsEnable;
class via::render::IESLight;
#pragma pack(push, 1)
class chainsaw::EmShellWp5826Dummy : public chainsaw::EmShellCh1c0z0ShellDummy {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::render::IESLight* _CanteraLight; // 0x170
    bool IsCantera; // 0x178
    char pad_179[0x7];
}; // Size: 0x180
#pragma pack(pop)
