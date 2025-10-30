#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GameClearResultGuiSetting : public chainsaw::AppObjectBase {
public:
    System::Guid _MsgDifficultyHeader; // 0x10
    System::Guid _MsgSaveCountHeader; // 0x30
    char pad_50[0x10];
}; // Size: 0x60
#pragma pack(pop)
