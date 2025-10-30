#pragma once
class System::Collections::Concurrent::ConcurrentDictionary_2::Node_System::UInt64_chainsaw::StrategyAttribute_;
#pragma pack(push, 1)
class System::Collections::Concurrent::ConcurrentDictionary_2::Node_System::UInt64_chainsaw::StrategyAttribute_ {
public:
    char pad_0[0x10];
    uint64_t _key; // 0x10
    uint32_t _value; // 0x18
    char pad_1c[0x4];
    System::Collections::Concurrent::ConcurrentDictionary_2::Node_System::UInt64_chainsaw::StrategyAttribute_* _next; // 0x20
    int32_t _hashcode; // 0x28
}; // Size: 0x2c
#pragma pack(pop)
