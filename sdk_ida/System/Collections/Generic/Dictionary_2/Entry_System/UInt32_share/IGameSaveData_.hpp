#pragma once
class share::IGameSaveData;
#pragma pack(push, 1)
class System::Collections::Generic::Dictionary_2::Entry_System::UInt32_share::IGameSaveData_ {
public:
    char pad_0[0x10];
    int32_t hashCode; // 0x10
    int32_t next; // 0x14
    uint32_t key; // 0x18
    char pad_1c[0x4];
    share::IGameSaveData* value; // 0x20
}; // Size: 0x28
#pragma pack(pop)
