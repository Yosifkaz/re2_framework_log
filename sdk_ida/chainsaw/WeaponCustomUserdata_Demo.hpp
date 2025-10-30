#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::RaderChartGuiSingleSettingData;
class chainsaw::RaderChartGuiSingleSettingData__;
class System::String;
#pragma pack(push, 1)
class chainsaw::WeaponCustomUserdata_Demo : public chainsaw::AppUserdataBase {
public:
    class CustomElementBase : public chainsaw::AppObjectBase {
    public:
        System::Guid _MessageId; // 0x10
    }; // Size: 0x30

    class CustomAttackUp : public chainsaw::WeaponCustomUserdata_Demo::CustomElementBase {
    public:
    }; // Size: 0x30

    class CustomStabilization : public chainsaw::WeaponCustomUserdata_Demo::CustomElementBase {
    public:
    }; // Size: 0x30

    class CustomAmmoMaxUp : public chainsaw::WeaponCustomUserdata_Demo::CustomElementBase {
    public:
    }; // Size: 0x30

    class Common : public chainsaw::AppObjectBase {
    public:
        int32_t _CommonCustomCategory; // 0x10
        char pad_14[0x4];
        chainsaw::WeaponCustomUserdata_Demo::CustomAttackUp* _CustomAttackUp; // 0x18
        chainsaw::WeaponCustomUserdata_Demo::CustomStabilization* _CustomStabilization; // 0x20
        chainsaw::WeaponCustomUserdata_Demo::CustomAmmoMaxUp* _CustomAmmoMaxUp; // 0x28
    }; // Size: 0x30

    class Common__ {
    }; // Size: 0x0

    class CustomCriticalRate : public chainsaw::WeaponCustomUserdata_Demo::CustomElementBase {
    public:
    }; // Size: 0x30

    class CustomThroughNum : public chainsaw::WeaponCustomUserdata_Demo::CustomElementBase {
    public:
    }; // Size: 0x30

    class CustomReloadSpeed : public chainsaw::WeaponCustomUserdata_Demo::CustomElementBase {
    public:
    }; // Size: 0x30

    class CustomStage : public chainsaw::AppObjectBase {
    public:
        int32_t _Cost; // 0x10
        char pad_14[0x4];
        System::String* _Info; // 0x18
    }; // Size: 0x20

    class RepairCustomStage : public chainsaw::WeaponCustomUserdata_Demo::CustomStage {
    }; // Size: 0x20

    class RepairCustomStage__ {
    }; // Size: 0x0

    class CustomRepair : public chainsaw::WeaponCustomUserdata_Demo::CustomElementBase {
    public:
    }; // Size: 0x30

    class PolishCustomStage : public chainsaw::WeaponCustomUserdata_Demo::CustomStage {
    }; // Size: 0x20

    class PolishCustomStage__ {
    }; // Size: 0x0

    class CustomPolish : public chainsaw::WeaponCustomUserdata_Demo::CustomElementBase {
    public:
    }; // Size: 0x30

    class CustomStrength : public chainsaw::WeaponCustomUserdata_Demo::CustomElementBase {
    public:
    }; // Size: 0x30

    class CustomRapid : public chainsaw::WeaponCustomUserdata_Demo::CustomElementBase {
    public:
    }; // Size: 0x30

    class CustomOtherIndividual : public chainsaw::WeaponCustomUserdata_Demo::CustomElementBase {
    public:
    }; // Size: 0x30

    class CustomAmmoCost : public chainsaw::WeaponCustomUserdata_Demo::CustomElementBase {
    public:
    }; // Size: 0x30

    class CustomFlameDistance : public chainsaw::WeaponCustomUserdata_Demo::CustomElementBase {
    public:
    }; // Size: 0x30

    class Individual : public chainsaw::AppObjectBase {
    public:
        int32_t _IndividualCustomCategory; // 0x10
        char pad_14[0x4];
        chainsaw::WeaponCustomUserdata_Demo::CustomCriticalRate* _CustomCriticalRate; // 0x18
        chainsaw::WeaponCustomUserdata_Demo::CustomThroughNum* _CustomThroughNum; // 0x20
        chainsaw::WeaponCustomUserdata_Demo::CustomReloadSpeed* _CustomReloadSpeed; // 0x28
        chainsaw::WeaponCustomUserdata_Demo::CustomStage* _CustomReload; // 0x30
        chainsaw::WeaponCustomUserdata_Demo::CustomRepair* _CustomRepair; // 0x38
        chainsaw::WeaponCustomUserdata_Demo::CustomPolish* _CustomPolish; // 0x40
        chainsaw::WeaponCustomUserdata_Demo::CustomStrength* _CustomStrength; // 0x48
        chainsaw::WeaponCustomUserdata_Demo::CustomRapid* _CustomRapid; // 0x50
        chainsaw::WeaponCustomUserdata_Demo::CustomOtherIndividual* _CustomOtherIndividual; // 0x58
        chainsaw::WeaponCustomUserdata_Demo::CustomAmmoCost* _CustomAmmoCost; // 0x60
        chainsaw::WeaponCustomUserdata_Demo::CustomFlameDistance* _CustomFlameDistance; // 0x68
    }; // Size: 0x70

    class Individual__ {
    }; // Size: 0x0

    class CustomLimitBreak : public chainsaw::WeaponCustomUserdata_Demo::CustomElementBase {
    public:
    }; // Size: 0x30

    class LimitBreak : public chainsaw::AppObjectBase {
    public:
        int32_t _LimitBreakCustomCategory; // 0x10
        char pad_14[0x4];
        chainsaw::WeaponCustomUserdata_Demo::CustomLimitBreak* _CustomLimitBreak; // 0x18
    }; // Size: 0x20

    class LimitBreak__ {
    }; // Size: 0x0

    class WeaponCustom : public chainsaw::AppObjectBase {
    public:
        chainsaw::WeaponCustomUserdata_Demo::Common__* _Commons; // 0x10
        chainsaw::WeaponCustomUserdata_Demo::Individual__* _Individuals; // 0x18
        chainsaw::WeaponCustomUserdata_Demo::LimitBreak__* _LimitBreak; // 0x20
    }; // Size: 0x28

    class WeaponStage : public chainsaw::AppObjectBase {
    public:
        class __c {
        }; // Size: 0x0

        int32_t _WeaponID; // 0x10
        char pad_14[0x4];
        chainsaw::WeaponCustomUserdata_Demo::WeaponCustom* _WeaponCustom; // 0x18
        chainsaw::RaderChartGuiSingleSettingData* _RaderChartGuiSingleSettingData; // 0x20
    }; // Size: 0x28

    class WeaponStage__ {
    }; // Size: 0x0

    class ItemCustom : public chainsaw::AppObjectBase {
    public:
        chainsaw::WeaponCustomUserdata_Demo::Common__* _Commons; // 0x10
        chainsaw::WeaponCustomUserdata_Demo::Individual__* _Individuals; // 0x18
    }; // Size: 0x20

    class ItemStage : public chainsaw::AppObjectBase {
    public:
        class __c {
        }; // Size: 0x0

        int32_t _ItemID; // 0x10
        char pad_14[0x4];
        chainsaw::WeaponCustomUserdata_Demo::ItemCustom* _ItemCustom; // 0x18
    }; // Size: 0x20

    class ItemStage__ {
    }; // Size: 0x0

    class ChangeLevel : public chainsaw::AppObjectBase {
    public:
        int32_t _Level; // 0x10
    }; // Size: 0x14

    class FlameDistanceCustomStage : public chainsaw::WeaponCustomUserdata_Demo::CustomStage {
    public:
        int32_t _SetLevel; // 0x20
    }; // Size: 0x24

    class FlameDistanceParam : public chainsaw::WeaponCustomUserdata_Demo::ChangeLevel {
    public:
        int32_t _SetLevel; // 0x14
    }; // Size: 0x18

    class RepairParam : public chainsaw::WeaponCustomUserdata_Demo::ChangeLevel {
    }; // Size: 0x14

    class PolishParam : public chainsaw::WeaponCustomUserdata_Demo::ChangeLevel {
    }; // Size: 0x14

    class LimitBreakCustomStage : public chainsaw::WeaponCustomUserdata_Demo::CustomStage {
    }; // Size: 0x20

    class LimitBreakParam : public chainsaw::WeaponCustomUserdata_Demo::ChangeLevel {
    }; // Size: 0x14

    chainsaw::WeaponCustomUserdata_Demo::WeaponStage__* _WeaponStages; // 0x20
    chainsaw::WeaponCustomUserdata_Demo::ItemStage__* _ItemStages; // 0x28
    chainsaw::RaderChartGuiSingleSettingData__* _RaderChartGuiSingleSettingDatas; // 0x30
}; // Size: 0x38
#pragma pack(pop)
