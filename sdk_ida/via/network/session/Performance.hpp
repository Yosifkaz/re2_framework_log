#pragma once
#pragma pack(push, 1)
class via::network::session::Performance {
public:
    char pad_0[0x10];
    int64_t mRtt; // 0x10
    int64_t mInstantRtt; // 0x18
    int32_t mPlp; // 0x20
}; // Size: 0x24
#pragma pack(pop)
