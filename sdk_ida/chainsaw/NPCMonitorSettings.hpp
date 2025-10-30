#pragma once
#include ".\PortrayalParam.hpp"
#include ".\OptionParamSettingsBase.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class via::GameObject;
class chainsaw::OptionSettings_1_chainsaw::NPCMonitorSettings::Param_;
#pragma pack(push, 1)
class chainsaw::NPCMonitorSettings : public chainsaw::OptionParamSettingsBase {
public:
    class Param : public chainsaw::PortrayalParam {
    public:
        bool _Enable; // 0x20
        bool _CancelClapperBoardCall; // 0x21
        char pad_22[0x6];
        chainsaw::NPCMonitorSettings::NpcStateParam* _NpcStateParamData; // 0x28
        bool _CallGameOver; // 0x30
        char pad_31[0x3];
        uint32_t _GameOverType; // 0x34
        via::GameObject* _Owner; // 0x38
    }; // Size: 0x40

    class Param__ {
    }; // Size: 0x0

    class NpcStateParam : public chainsaw::AppObjectBase {
    public:
        class NPCSituationType__ {
        }; // Size: 0x0

        class NPCSituationType : public System::Enum {
        public:
            uint32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _NPCKindID; // 0x10
        uint32_t _NPCSituationParam; // 0x14
        bool _CallWithEnemy; // 0x18
        char pad_19[0x3];
        float _SeperateDistance; // 0x1c
    }; // Size: 0x20

    bool _IsPlayed_k__BackingField; // 0x50
    char pad_51[0x7];
    chainsaw::OptionSettings_1_chainsaw::NPCMonitorSettings::Param_* _Params; // 0x58
}; // Size: 0x60
#pragma pack(pop)
