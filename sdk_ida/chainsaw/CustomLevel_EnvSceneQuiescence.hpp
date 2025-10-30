#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class Param;
class System::Collections::Generic::List_1_chainsaw::CustomLevel_EnvSceneQuiescence::StageQuiesceneceSettingsPa7903795492468337172;
#pragma pack(push, 1)
class chainsaw::CustomLevel_EnvSceneQuiescence : public chainsaw::AppBehaviorBase {
public:
    class StageQuiesceneceSettingsParam : public chainsaw::AppObjectBase {
    public:
        int32_t _Stage; // 0x10
        uint32_t _FolderParam; // 0x14
    }; // Size: 0x18

    class StageQuiesceneceSettingsParam__ {
    }; // Size: 0x0

    class FolderType__ {
    }; // Size: 0x0

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FolderType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::CustomLevel_EnvSceneQuiescence::StageQuiesceneceSettingsPa7903795492468337172* _Params; // 0x50
    int32_t _CurrPhase; // 0x58
    char pad_5c[0x4];
    chainsaw::CheckFlagSettings::Param* _StartFlag; // 0x60
    chainsaw::CheckFlagSettings::Param* _EndFlag; // 0x68
}; // Size: 0x70
#pragma pack(pop)
