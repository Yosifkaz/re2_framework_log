#pragma once
#pragma pack(push, 1)
class via::network::session::SlotNum {
public:
    char pad_0[0x10];
    int32_t mTotalUse; // 0x10
    int32_t mTotalMax; // 0x14
    int32_t mPrivateUse; // 0x18
    int32_t mPrivateMax; // 0x1c
    int32_t mPublicUse; // 0x20
    int32_t mPublicMax; // 0x24
}; // Size: 0x28
#pragma pack(pop)
