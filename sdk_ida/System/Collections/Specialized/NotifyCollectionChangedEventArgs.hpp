#pragma once
#include "..\..\EventArgs.hpp"
class System::Collections::IList;
#pragma pack(push, 1)
class System::Collections::Specialized::NotifyCollectionChangedEventArgs : public System::EventArgs {
public:
    int32_t _action; // 0x10
    char pad_14[0x4];
    System::Collections::IList* _newItems; // 0x18
    System::Collections::IList* _oldItems; // 0x20
    int32_t _newStartingIndex; // 0x28
    int32_t _oldStartingIndex; // 0x2c
}; // Size: 0x30
#pragma pack(pop)
