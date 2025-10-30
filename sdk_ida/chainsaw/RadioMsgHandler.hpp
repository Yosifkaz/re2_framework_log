#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::RadioConvMessageParamHandle;
#pragma pack(push, 1)
class chainsaw::RadioMsgHandler : public chainsaw::AppObjectBase {
public:
    int32_t _ID_k__BackingField; // 0x10
    int32_t _Type_k__BackingField; // 0x14
    int32_t _EndType_k__BackingField; // 0x18
    float _Time_k__BackingField; // 0x1c
    bool _UseCheckFlag_k__BackingField; // 0x20
    char pad_21[0x7];
    System::Guid _CheckFlag_k__BackingField; // 0x28
    System::Guid _StartRadioSoundMsgId; // 0x48
    System::Guid _EndFlag; // 0x68
}; // Size: 0x88
#pragma pack(pop)
