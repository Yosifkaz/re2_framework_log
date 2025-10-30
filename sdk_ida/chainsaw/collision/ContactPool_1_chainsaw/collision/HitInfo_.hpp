#pragma once
class chainsaw::collision::HitInfo__;
#pragma pack(push, 1)
class chainsaw::collision::ContactPool_1_chainsaw::collision::HitInfo_ {
public:
    char pad_0[0x10];
    int32_t _Count; // 0x10
    char pad_14[0x4];
    chainsaw::collision::HitInfo__* ContactInfos; // 0x18
}; // Size: 0x20
#pragma pack(pop)
