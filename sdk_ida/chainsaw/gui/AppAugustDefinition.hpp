#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
#include "..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::AppAugustDefinition : public via::clr::ManagedObject {
public:
    class DayData : public chainsaw::AppObjectBase {
    public:
        uint32_t GroupHash; // 0x10
        uint32_t DayHash; // 0x14
    }; // Size: 0x18

    class DayData__ {
    }; // Size: 0x0

}; // Size: 0x10
#pragma pack(pop)
