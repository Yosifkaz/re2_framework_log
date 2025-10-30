#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::option::OptionPreset : public via::clr::ManagedObject {
public:
    class PresetType__ {
    }; // Size: 0x0

    class PresetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
