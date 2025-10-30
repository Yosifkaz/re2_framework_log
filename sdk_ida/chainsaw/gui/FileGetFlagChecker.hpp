#pragma once
#include "..\AppObjectBase.hpp"
class FlagChecker;
#pragma pack(push, 1)
class chainsaw::gui::FileGetFlagChecker : public chainsaw::AppObjectBase {
public:
    chainsaw::ScenarioFlagManager::FlagChecker* Checker; // 0x10
}; // Size: 0x18
#pragma pack(pop)
