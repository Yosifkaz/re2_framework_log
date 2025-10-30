#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::QuestConvControllerGameSave : public chainsaw::AppObjectBase {
public:
    System::Guid _IgnoreConvID; // 0x10
}; // Size: 0x30
#pragma pack(pop)
