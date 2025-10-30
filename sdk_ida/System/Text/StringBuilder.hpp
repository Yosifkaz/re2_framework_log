#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
class System::Char__;
class System::Text::StringBuilder;
#pragma pack(push, 1)
class System::Text::StringBuilder : public via::clr::ManagedObject {
public:
    System::Char__* m_ChunkChars; // 0x10
    System::Text::StringBuilder* m_ChunkPrevious; // 0x18
    int32_t m_ChunkLength; // 0x20
    int32_t m_ChunkOffset; // 0x24
    int32_t m_MaxCapacity; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
