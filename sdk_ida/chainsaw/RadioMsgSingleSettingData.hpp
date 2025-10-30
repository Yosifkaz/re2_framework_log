#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Nullable_1_chainsaw\FileID_.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::RadioMsgSingleSettingData : public chainsaw::AppObjectBase {
public:
    int32_t _RadioMsgId; // 0x10
    int32_t _RadioMsgType; // 0x14
    int32_t _RadioMsgEndType; // 0x18
    char pad_1c[0x4];
    System::Guid _Flag; // 0x20
    char pad_40[0x8];
    System::Guid _EndFlag; // 0x48
    System::Guid _StartRadioSoundMsgId; // 0x68
    float _CallTimeSec; // 0x88
    int32_t _InitHudTarget; // 0x8c
    System::Guid _HudCharaName; // 0x90
    char pad_b0[0xc];
}; // Size: 0xbc
#pragma pack(pop)
