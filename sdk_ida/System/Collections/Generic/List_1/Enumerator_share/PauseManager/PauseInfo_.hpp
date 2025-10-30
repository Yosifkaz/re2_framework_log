#pragma once
#include "..\..\..\..\..\..\share\PauseManager.hpp"
class System::Collections::Generic::List_1_share::PauseManager::PauseInfo_;
#pragma pack(push, 1)
class System::Collections::Generic::List_1::Enumerator_share::PauseManager::PauseInfo_ {
public:
    char pad_0[0x10];
    System::Collections::Generic::List_1_share::PauseManager::PauseInfo_* _list; // 0x10
    int32_t _index; // 0x18
    int32_t _version; // 0x1c
    share::PauseManager::PauseInfo _current; // 0x20
}; // Size: 0x40
#pragma pack(pop)
