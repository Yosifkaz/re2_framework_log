#pragma once
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\..\System\Enum.hpp"
class via::relib::light::ReLibLightBehaviorBase;
#pragma pack(push, 1)
class via::relib::light::OrderdLightActionBase : public via::clr::ManagedObject {
public:
    class UPDATE_STATE__ {
    }; // Size: 0x0

    class UPDATE_STATE : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::relib::light::ReLibLightBehaviorBase* _Owner_k__BackingField; // 0x10
    int32_t _Order_k__BackingField; // 0x18
    int32_t _UpdateState; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
