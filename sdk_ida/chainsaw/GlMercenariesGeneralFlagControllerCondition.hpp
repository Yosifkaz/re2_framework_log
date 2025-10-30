#pragma once
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GlMercenariesGeneralFlagControllerCondition : public via::clr::ManagedObject {
public:
    class ConditionArea : public chainsaw::AppObjectBase {
        char pad_10[0x18];
    }; // Size: 0x28

    class ConditionType__ {
    }; // Size: 0x0

    class ConditionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x10];
}; // Size: 0x20
#pragma pack(pop)
