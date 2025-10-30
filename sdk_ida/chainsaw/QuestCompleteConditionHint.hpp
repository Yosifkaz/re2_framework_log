#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::QuestCompleteConditionHint : public chainsaw::AppObjectBase {
public:
    System::Guid _HintText; // 0x10
}; // Size: 0x30
#pragma pack(pop)
