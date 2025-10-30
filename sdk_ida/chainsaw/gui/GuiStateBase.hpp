#pragma once
#include "..\AppObjectBase.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::gui::GuiStateBase : public chainsaw::AppObjectBase {
public:
    class ForceEndReason__ {
    }; // Size: 0x0

    class ForceEndReason : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
