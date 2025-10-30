#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ChapterSaveCountSave : public chainsaw::AppObjectBase {
public:
    int32_t ID; // 0x10
    int32_t Count; // 0x14
}; // Size: 0x18
#pragma pack(pop)
