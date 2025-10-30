#pragma once
#include "..\System\Nullable_1_chainsaw\PlayerDefine\WirelessCallState_.hpp"
#include ".\CharacterHeadDriver.hpp"
class chainsaw::Timer;
class chainsaw::RadioMsgHandler;
#pragma pack(push, 1)
class chainsaw::PlayerHeadWirelessCallDriver : public chainsaw::CharacterHeadDriver {
public:
    int32_t _CurrentState_k__BackingField; // 0x38
    int32_t _EndType_k__BackingField; // 0x3c
    bool _StateChanged_k__BackingField; // 0x40
    char pad_41[0x7];
    chainsaw::RadioMsgHandler* _Handler; // 0x48
    chainsaw::Timer* _Timer; // 0x50
    System::Nullable_1_chainsaw::PlayerDefine::WirelessCallState_ _RequestState; // 0x58
}; // Size: 0x70
#pragma pack(pop)
