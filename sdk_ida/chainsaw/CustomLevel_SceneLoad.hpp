#pragma once
#include ".\AppBehaviorBase.hpp"
class via::Folder;
class System::String;
class Param;
#pragma pack(push, 1)
class chainsaw::CustomLevel_SceneLoad : public chainsaw::AppBehaviorBase {
public:
    via::Folder* _LoadFolder; // 0x50
    System::String* LoadSceneName; // 0x58
    int32_t _Rno; // 0x60
    char pad_64[0x4];
    chainsaw::CheckFlagSettings::Param* _StandbyFlag; // 0x68
    chainsaw::CheckFlagSettings::Param* _ActiveFlag; // 0x70
    chainsaw::CheckFlagSettings::Param* _InactiveFlag; // 0x78
    int32_t _CurrentStatus; // 0x80
    char pad_84[0x4];
}; // Size: 0x88
#pragma pack(pop)
