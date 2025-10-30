#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ChapterDetailResultElementNameSetting : public chainsaw::AppObjectBase {
public:
    System::Guid _RankName; // 0x10
    System::Guid _SaveCountName; // 0x30
    System::Guid _KillName; // 0x50
    System::Guid _AccuracyName; // 0x70
    System::Guid _GameModeName; // 0x90
}; // Size: 0xb0
#pragma pack(pop)
