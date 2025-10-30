#pragma once
#pragma pack(push, 1)
class chainsaw::ValueTrigger_1_System::Boolean_ {
public:
    char pad_0[0x10];
    bool _Current; // 0x10
    bool _Previous; // 0x11
    char pad_12[0x2];
    uint32_t _FrameCount; // 0x14
}; // Size: 0x18
#pragma pack(pop)
