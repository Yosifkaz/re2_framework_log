#pragma once
#include ".\HitUserDataRoot.hpp"
#pragma pack(push, 1)
class chainsaw::collision::DamageUserData : public chainsaw::collision::HitUserDataRoot {
public:
    int32_t HitGroup; // 0xa0
    int32_t Priority; // 0xa4
    int32_t Parts; // 0xa8
    int32_t PartsSide; // 0xac
    bool IsSkipSpaceIDCheck; // 0xb0
    bool ArrowPassThrough; // 0xb1
    char pad_b2[0x2];
}; // Size: 0xb4
#pragma pack(pop)
