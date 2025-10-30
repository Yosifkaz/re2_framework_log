#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
class System::String__;
class via::Folder__;
#pragma pack(push, 1)
class chainsaw::SceneFlagUnloader : public chainsaw::AppBehaviorBase {
public:
    System::Guid _Flag; // 0x50
    int32_t _FoldersCount; // 0x70
    char pad_74[0x4];
}; // Size: 0x78
#pragma pack(pop)
