#pragma once
class System::Collections::Concurrent::ConcurrentDictionary_2::Tables_System::UInt32_chainsaw::CharacterBackup_;
class System::Collections::Generic::IEqualityComparer_1_System::UInt32_;
#pragma pack(push, 1)
class System::Collections::Concurrent::ConcurrentDictionary_2_System::UInt32_chainsaw::CharacterBackup_ {
public:
    char pad_0[0x10];
    System::Collections::Concurrent::ConcurrentDictionary_2::Tables_System::UInt32_chainsaw::CharacterBackup_* _tables; // 0x10
    System::Collections::Generic::IEqualityComparer_1_System::UInt32_* _comparer; // 0x18
    bool _growLockArray; // 0x20
    char pad_21[0x3];
    int32_t _budget; // 0x24
}; // Size: 0x28
#pragma pack(pop)
