#pragma once
#pragma pack(push, 1)
class via::xcloud::XCloudLatency {
public:
    char pad_0[0x10];
    uint32_t averageInputLatencyMilliSec; // 0x10
    uint32_t averageOutputLatencyMilliSec; // 0x14
    uint32_t standardDeviationMilliSec; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
