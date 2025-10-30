#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::Ch1c0HeadUpdaterCommon;
class chainsaw::TerrainAnalyzer;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_OverrideTerrainAnalyzerSetting : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class Setting : public chainsaw::AppObjectBase {
    public:
        float _WallCheckRayLength_k__BackingField; // 0x10
        char pad_14[0xc];
        via::vec3 _AnalyzeDirection_k__BackingField; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class PresetType__ {
    }; // Size: 0x0

    class PresetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Preset; // 0x28
    char pad_2c[0x4];
    chainsaw::Ch1c0HeadUpdaterCommon* _HeadUpdater; // 0x30
    chainsaw::TerrainAnalyzer* _TerrainAnalyzer; // 0x38
    chainsaw::BehaviorTreeAction_MFSM_OverrideTerrainAnalyzerSetting::Setting* _DefaultSetting; // 0x40
}; // Size: 0x48
#pragma pack(pop)
