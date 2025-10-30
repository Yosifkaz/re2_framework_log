#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::LoadingGuiDefinition : public chainsaw::AppObjectBase {
public:
    class LoadingGuiType__ {
    }; // Size: 0x0

    class LoadingGuiType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
