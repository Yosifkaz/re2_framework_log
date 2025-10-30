#pragma once
class System::String;
#pragma pack(push, 1)
class chainsaw::ValueTrigger_1_System::String_ {
public:
    char pad_0[0x10];
    System::String* _Current; // 0x10
    System::String* _Previous; // 0x18
    uint32_t _FrameCount; // 0x20
}; // Size: 0x24
#pragma pack(pop)
