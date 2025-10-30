#pragma once
#pragma pack(push, 1)
class via::network::session::Traffic {
public:
    char pad_0[0x10];
    uint32_t mSendSizeTotal1sec; // 0x10
    uint32_t mSendNumTotal1sec; // 0x14
    uint32_t mRecvSizeTotal1sec; // 0x18
    uint32_t mRecvNumTotal1sec; // 0x1c
    uint32_t mSendSizeLast1sec; // 0x20
    uint32_t mSendNumLast1sec; // 0x24
    uint32_t mRecvSizeLast1sec; // 0x28
    uint32_t mRecvNumLast1sec; // 0x2c
    uint32_t mSendSizeTotal1min; // 0x30
    uint32_t mSendNumTotal1min; // 0x34
    uint32_t mRecvSizeTotal1min; // 0x38
    uint32_t mRecvNumTotal1min; // 0x3c
    uint32_t mSendSizeLast1min; // 0x40
    uint32_t mSendNumLast1min; // 0x44
    uint32_t mRecvSizeLast1min; // 0x48
    uint32_t mRecvNumLast1min; // 0x4c
}; // Size: 0x50
#pragma pack(pop)
