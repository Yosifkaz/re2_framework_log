#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::PartnerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::PartnerStateController : public chainsaw::AppObjectBase {
public:
    chainsaw::PartnerHeadUpdater* _PartnerHead; // 0x10
    int32_t _Type; // 0x18
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)
