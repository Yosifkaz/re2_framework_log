#pragma once
#include "..\..\..\System\Enum.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::gui::casecustom::CharmDefinition : public via::clr::ManagedObject {
public:
    class RarityType__ {
    }; // Size: 0x0

    class RarityType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
