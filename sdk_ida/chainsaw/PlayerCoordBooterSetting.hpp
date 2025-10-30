#pragma once
#include "..\System\Enum.hpp"
#include ".\PlayerCoordSetting.hpp"
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::PlayerCoordBooterSetting : public chainsaw::PlayerCoordSetting {
public:
    class PlayerSelectType__ {
    }; // Size: 0x0

    class PlayerSelectType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t SelectType; // 0x40
    char pad_44[0x4];
    chainsaw::CharacterContext* _Booter; // 0x48
}; // Size: 0x50
#pragma pack(pop)
