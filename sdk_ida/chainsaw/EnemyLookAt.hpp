#pragma once
#include "..\System\Enum.hpp"
#include ".\CharacterLookAt.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyLookAt : public chainsaw::CharacterLookAt {
public:
    class LookAtParamType__ {
    }; // Size: 0x0

    class LookAtParamType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x88
#pragma pack(pop)
