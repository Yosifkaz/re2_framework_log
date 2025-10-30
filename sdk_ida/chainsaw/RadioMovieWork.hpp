#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::RadioMovieWork : public chainsaw::AppObjectBase {
public:
    bool _IsFailed_k__BackingField; // 0x10
    bool _IsLoadedMovie_k__BackingField; // 0x11
    bool _IsPauseMovie_k__BackingField; // 0x12
    char pad_13[0x1];
    int32_t _CurrRadioMsgMovieID_k__BackingField; // 0x14
    float _PrevTime_k__BackingField; // 0x18
    float _CurrTime_k__BackingField; // 0x1c
    bool _DeleteWait_k__BackingField; // 0x20
    bool _UnLoadRequest; // 0x21
    bool _ForceDeleteRequest; // 0x22
    char pad_23[0x1];
}; // Size: 0x24
#pragma pack(pop)
