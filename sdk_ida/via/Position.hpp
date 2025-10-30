#pragma once
#pragma pack(push, 1)
class via::Position {
public:
    char pad_0[0x10];
    double x; // 0x10
    double y; // 0x18
    double z; // 0x20
}; // Size: 0x28
#pragma pack(pop)
