#pragma once
class System::Collections::Concurrent::ConcurrentDictionary_2::Node_System::UInt32_System::Boolean_;
#pragma pack(push, 1)
class System::Collections::Concurrent::ConcurrentDictionary_2::Node_System::UInt32_System::Boolean_ {
public:
    char pad_0[0x10];
    uint32_t _key; // 0x10
    bool _value; // 0x14
    char pad_15[0x3];
    System::Collections::Concurrent::ConcurrentDictionary_2::Node_System::UInt32_System::Boolean_* _next; // 0x18
    int32_t _hashcode; // 0x20
}; // Size: 0x24
#pragma pack(pop)
