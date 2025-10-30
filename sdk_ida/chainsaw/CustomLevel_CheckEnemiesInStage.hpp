#pragma once
#include "..\via\OBB.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::PortrayalSettings;
class Param;
class chainsaw::DialogSessionCheckEnemiesiInStage__;
#pragma pack(push, 1)
class chainsaw::CustomLevel_CheckEnemiesInStage : public chainsaw::AppBehaviorBase {
public:
    class CheckEnemiesInConstantArea : public chainsaw::AppObjectBase {
    public:
        class LogicType__ {
        }; // Size: 0x0

        class LogicType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::OBB Box; // 0x10
    }; // Size: 0x7c

    class CheckEnemiesInConstantArea__ {
    }; // Size: 0x0

    class CheckType__ {
    }; // Size: 0x0

    class CheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsAreaCheck; // 0x50
    char pad_51[0x3];
    int32_t _CharacterKind; // 0x54
    int32_t _CheckTypeParam; // 0x58
    char pad_5c[0x4];
    chainsaw::DialogSessionCheckEnemiesiInStage__* _CheckEnemiesInStage; // 0x60
    chainsaw::CustomLevel_CheckEnemiesInStage::CheckEnemiesInConstantArea__* _CheckEnemiesInArea; // 0x68
    int32_t _Rno; // 0x70
    int32_t _IsTargetInArea; // 0x74
    chainsaw::PortrayalSettings* _Port; // 0x78
    chainsaw::CheckFlagSettings::Param* _Flag; // 0x80
}; // Size: 0x88
#pragma pack(pop)
