#pragma once
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::gui::mcranking::Definition : public chainsaw::AppObjectBase {
public:
    class SelectablePlayerCharacter__ {
    }; // Size: 0x0

    class SelectablePlayerCharacter : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
