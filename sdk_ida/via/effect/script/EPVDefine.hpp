#pragma once
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::effect::script::EPVDefine : public via::clr::ManagedObject {
public:
    class AttackTypeEnum__ {
    }; // Size: 0x0

    class AttackTypeEnum : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
