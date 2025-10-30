#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::StageSetting__;
#pragma pack(push, 1)
class chainsaw::StageSettings : public chainsaw::AppObjectBase {
public:
    System::Guid _MessageID; // 0x10
}; // Size: 0x30
#pragma pack(pop)
