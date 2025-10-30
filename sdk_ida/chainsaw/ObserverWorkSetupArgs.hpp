#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ObserverWorkSetupArgs : public chainsaw::AppObjectBase {
public:
    int32_t RenderType; // 0x10
    int32_t KindId; // 0x14
    int32_t ControlIndex; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
