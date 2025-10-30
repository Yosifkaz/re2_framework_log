#pragma once
#include "..\System\Guid.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::RaderChartGuiSingleSettingData__;
class chainsaw::RaderChartGuiSingleSettingData;
class System::String;
class chainsaw::gui::ItemCustomCategory__;
#pragma pack(push, 1)
class chainsaw::WeaponCustomUserdata : public chainsaw::AppUserdataBase {
public:
    class WeaponStage : public chainsaw::AppObjectBase {
    public:
        class __c {
        }; // Size: 0x0

        int32_t _WeaponID; // 0x10
        char pad_14[0x4];
        chainsaw::WeaponCustomUserdata::WeaponCustom* _WeaponCustom; // 0x18
        chainsaw::RaderChartGuiSingleSettingData* _RaderChartGuiSingleSettingData; // 0x20
    }; // Size: 0x28

    class WeaponCustom : public chainsaw::AppObjectBase {
    public:
        chainsaw::WeaponCustomUserdata::Common__* _Commons; // 0x10
        chainsaw::WeaponCustomUserdata::Individual__* _Individuals; // 0x18
        chainsaw::WeaponCustomUserdata::LimitBreak__* _LimitBreak; // 0x20
    }; // Size: 0x28

    class WeaponStage__ {
    }; // Size: 0x0

    class CustomElementBase : public chainsaw::AppObjectBase {
    public:
        System::Guid _MessageId; // 0x10
    }; // Size: 0x30

    class CustomStage : public chainsaw::AppObjectBase {
    public:
        int32_t _Cost; // 0x10
        char pad_14[0x4];
        System::String* _Info; // 0x18
    }; // Size: 0x20

    class ChangeLevel : public chainsaw::AppObjectBase {
    public:
        int32_t _Level; // 0x10
    }; // Size: 0x14

    class AttackUpParam : public chainsaw::WeaponCustomUserdata::ChangeLevel {
    public:
        int32_t _AttackUp; // 0x14
    }; // Size: 0x18

    class AttackUpParam__ {
    }; // Size: 0x0

    class AttackUpCustomStage : public chainsaw::WeaponCustomUserdata::CustomStage {
    public:
        chainsaw::WeaponCustomUserdata::AttackUpParam__* _AttackUpParams; // 0x20
    }; // Size: 0x28

    class AttackUpCustomStage__ {
    }; // Size: 0x0

    class CustomAttackUp : public chainsaw::WeaponCustomUserdata::CustomElementBase {
    public:
    }; // Size: 0x30

    class StabilizationParam : public chainsaw::WeaponCustomUserdata::ChangeLevel {
    public:
        int32_t _Stabilization; // 0x14
    }; // Size: 0x18

    class StabilizationParam__ {
    }; // Size: 0x0

    class StabilizationCustomStage : public chainsaw::WeaponCustomUserdata::CustomStage {
    public:
        chainsaw::WeaponCustomUserdata::StabilizationParam__* _StabilizationParams; // 0x20
    }; // Size: 0x28

    class StabilizationCustomStage__ {
    }; // Size: 0x0

    class CustomStabilization : public chainsaw::WeaponCustomUserdata::CustomElementBase {
    public:
    }; // Size: 0x30

    class AmmoMaxUpParam : public chainsaw::WeaponCustomUserdata::ChangeLevel {
    public:
        int32_t _AmmoMaxUp; // 0x14
    }; // Size: 0x18

    class AmmoMaxUpParam__ {
    }; // Size: 0x0

    class AmmoMaxUpCustomStage : public chainsaw::WeaponCustomUserdata::CustomStage {
    public:
        chainsaw::WeaponCustomUserdata::AmmoMaxUpParam__* _AmmoMaxUpParams; // 0x20
    }; // Size: 0x28

    class AmmoMaxUpCustomStage__ {
    }; // Size: 0x0

    class CustomAmmoMaxUp : public chainsaw::WeaponCustomUserdata::CustomElementBase {
    public:
    }; // Size: 0x30

    class CustomStage__ {
    }; // Size: 0x0

    class Common : public chainsaw::AppObjectBase {
    public:
        int32_t _CommonCustomCategory; // 0x10
        char pad_14[0x4];
        chainsaw::WeaponCustomUserdata::CustomAttackUp* _CustomAttackUp; // 0x18
        chainsaw::WeaponCustomUserdata::CustomStabilization* _CustomStabilization; // 0x20
        chainsaw::WeaponCustomUserdata::CustomAmmoMaxUp* _CustomAmmoMaxUp; // 0x28
    }; // Size: 0x30

    class Common__ {
    }; // Size: 0x0

    class CriticalRateParam : public chainsaw::WeaponCustomUserdata::ChangeLevel {
    public:
        int32_t _CriticalRate; // 0x14
    }; // Size: 0x18

    class CriticalRateParam__ {
    }; // Size: 0x0

    class CriticalRateCustomStage : public chainsaw::WeaponCustomUserdata::CustomStage {
    public:
        chainsaw::WeaponCustomUserdata::CriticalRateParam__* _CriticalRateParams; // 0x20
    }; // Size: 0x28

    class CriticalRateCustomStage__ {
    }; // Size: 0x0

    class CustomCriticalRate : public chainsaw::WeaponCustomUserdata::CustomElementBase {
    public:
    }; // Size: 0x30

    class ThroughNumParam : public chainsaw::WeaponCustomUserdata::ChangeLevel {
    public:
        int32_t _ThroughNum; // 0x14
    }; // Size: 0x18

    class ThroughNumParam__ {
    }; // Size: 0x0

    class ThroughNumCustomStage : public chainsaw::WeaponCustomUserdata::CustomStage {
    public:
        chainsaw::WeaponCustomUserdata::ThroughNumParam__* _ThroughNumParams; // 0x20
    }; // Size: 0x28

    class ThroughNumCustomStage__ {
    }; // Size: 0x0

    class CustomThroughNum : public chainsaw::WeaponCustomUserdata::CustomElementBase {
    public:
    }; // Size: 0x30

    class UsableAmmoCustomStage : public chainsaw::WeaponCustomUserdata::CustomStage {
    public:
        chainsaw::WeaponCustomUserdata::ChangeLevel* _ChangeLevel; // 0x20
    }; // Size: 0x28

    class UsableAmmoCustomStage__ {
    }; // Size: 0x0

    class CustomUsableAmmo : public chainsaw::WeaponCustomUserdata::CustomElementBase {
    public:
    }; // Size: 0x30

    class ReloadSpeedParam : public chainsaw::WeaponCustomUserdata::ChangeLevel {
    public:
        int32_t _ReloadSpeed; // 0x14
    }; // Size: 0x18

    class ReloadSpeedParam__ {
    }; // Size: 0x0

    class ReloadSpeedCustomStage : public chainsaw::WeaponCustomUserdata::CustomStage {
    public:
        chainsaw::WeaponCustomUserdata::ReloadSpeedParam__* _ReloadSpeedParams; // 0x20
    }; // Size: 0x28

    class ReloadSpeedCustomStage__ {
    }; // Size: 0x0

    class CustomReloadSpeed : public chainsaw::WeaponCustomUserdata::CustomElementBase {
    public:
        class LoopReloadFrame : public chainsaw::AppObjectBase {
        public:
            float _StartFrame; // 0x10
            float _LoopFrame; // 0x14
            float _EndFrame; // 0x18
        }; // Size: 0x1c

    }; // Size: 0x30

    class RepairCustomStage : public chainsaw::WeaponCustomUserdata::CustomStage {
    }; // Size: 0x20

    class RepairCustomStage__ {
    }; // Size: 0x0

    class CustomRepair : public chainsaw::WeaponCustomUserdata::CustomElementBase {
    public:
    }; // Size: 0x30

    class PolishCustomStage : public chainsaw::WeaponCustomUserdata::CustomStage {
    }; // Size: 0x20

    class PolishCustomStage__ {
    }; // Size: 0x0

    class CustomPolish : public chainsaw::WeaponCustomUserdata::CustomElementBase {
    public:
    }; // Size: 0x30

    class StrengthParam : public chainsaw::WeaponCustomUserdata::ChangeLevel {
    public:
        int32_t _Strength; // 0x14
    }; // Size: 0x18

    class StrengthParam__ {
    }; // Size: 0x0

    class StrengthCustomStage : public chainsaw::WeaponCustomUserdata::CustomStage {
    public:
        chainsaw::WeaponCustomUserdata::StrengthParam__* _StrengthParams; // 0x20
    }; // Size: 0x28

    class StrengthCustomStage__ {
    }; // Size: 0x0

    class CustomStrength : public chainsaw::WeaponCustomUserdata::CustomElementBase {
    public:
    }; // Size: 0x30

    class RapidParam : public chainsaw::WeaponCustomUserdata::ChangeLevel {
    public:
        int32_t _Rapid; // 0x14
    }; // Size: 0x18

    class RapidParam__ {
    }; // Size: 0x0

    class RapidCustomStage : public chainsaw::WeaponCustomUserdata::CustomStage {
    public:
        chainsaw::WeaponCustomUserdata::RapidParam__* _RapidParams; // 0x20
    }; // Size: 0x28

    class RapidCustomStage__ {
    }; // Size: 0x0

    class CustomRapid : public chainsaw::WeaponCustomUserdata::CustomElementBase {
    public:
    }; // Size: 0x30

    class CustomOtherIndividual : public chainsaw::WeaponCustomUserdata::CustomElementBase {
    public:
    }; // Size: 0x30

    class AmmoCostParam : public chainsaw::WeaponCustomUserdata::ChangeLevel {
    public:
        int32_t _AmmoCost; // 0x14
    }; // Size: 0x18

    class AmmoCostParam__ {
    }; // Size: 0x0

    class AmmoCostCustomStage : public chainsaw::WeaponCustomUserdata::CustomStage {
    public:
        chainsaw::WeaponCustomUserdata::AmmoCostParam__* _AmmoCostParams; // 0x20
    }; // Size: 0x28

    class AmmoCostCustomStage__ {
    }; // Size: 0x0

    class CustomAmmoCost : public chainsaw::WeaponCustomUserdata::CustomElementBase {
    public:
    }; // Size: 0x30

    class FlameDistanceParam : public chainsaw::WeaponCustomUserdata::ChangeLevel {
    public:
        int32_t _FlameDistance; // 0x14
    }; // Size: 0x18

    class FlameDistanceParam__ {
    }; // Size: 0x0

    class FlameDistanceCustomStage : public chainsaw::WeaponCustomUserdata::CustomStage {
    public:
        chainsaw::WeaponCustomUserdata::FlameDistanceParam__* _FlameDistanceParams; // 0x20
    }; // Size: 0x28

    class FlameDistanceCustomStage__ {
    }; // Size: 0x0

    class CustomFlameDistance : public chainsaw::WeaponCustomUserdata::CustomElementBase {
    public:
    }; // Size: 0x30

    class Individual : public chainsaw::AppObjectBase {
    public:
        int32_t _IndividualCustomCategory; // 0x10
        char pad_14[0x4];
        chainsaw::WeaponCustomUserdata::CustomCriticalRate* _CustomCriticalRate; // 0x18
        chainsaw::WeaponCustomUserdata::CustomThroughNum* _CustomThroughNum; // 0x20
        chainsaw::WeaponCustomUserdata::CustomUsableAmmo* _CustomUsableAmmo; // 0x28
        chainsaw::WeaponCustomUserdata::CustomReloadSpeed* _CustomReloadSpeed; // 0x30
        chainsaw::WeaponCustomUserdata::CustomStage* _CustomReload; // 0x38
        chainsaw::WeaponCustomUserdata::CustomRepair* _CustomRepair; // 0x40
        chainsaw::WeaponCustomUserdata::CustomPolish* _CustomPolish; // 0x48
        chainsaw::WeaponCustomUserdata::CustomStrength* _CustomStrength; // 0x50
        chainsaw::WeaponCustomUserdata::CustomRapid* _CustomRapid; // 0x58
        chainsaw::WeaponCustomUserdata::CustomOtherIndividual* _CustomOtherIndividual; // 0x60
        chainsaw::WeaponCustomUserdata::CustomAmmoCost* _CustomAmmoCost; // 0x68
        chainsaw::WeaponCustomUserdata::CustomFlameDistance* _CustomFlameDistance; // 0x70
    }; // Size: 0x78

    class Individual__ {
    }; // Size: 0x0

    class ItemCustom : public chainsaw::AppObjectBase {
    public:
        chainsaw::WeaponCustomUserdata::Common__* _Commons; // 0x10
        chainsaw::WeaponCustomUserdata::Individual__* _Individuals; // 0x18
    }; // Size: 0x20

    class ItemStage : public chainsaw::AppObjectBase {
    public:
        class __c {
        }; // Size: 0x0

        int32_t _ItemID; // 0x10
        char pad_14[0x4];
        chainsaw::WeaponCustomUserdata::ItemCustom* _ItemCustom; // 0x18
    }; // Size: 0x20

    class ItemStage__ {
    }; // Size: 0x0

    class LimitBreakCustomStage : public chainsaw::WeaponCustomUserdata::CustomStage {
    }; // Size: 0x20

    class LimitBreakCustomStage__ {
    }; // Size: 0x0

    class CustomLimitBreak : public chainsaw::WeaponCustomUserdata::CustomElementBase {
    public:
        float _RateValue; // 0x30
        char pad_34[0x4];
        chainsaw::WeaponCustomUserdata::LimitBreakCustomStage__* _LimitBreakCustomStages; // 0x38
        chainsaw::gui::ItemCustomCategory__* _AutoCustomCategories; // 0x40
    }; // Size: 0x48

    class LimitBreak : public chainsaw::AppObjectBase {
    public:
        int32_t _LimitBreakCustomCategory; // 0x10
        char pad_14[0x4];
        chainsaw::WeaponCustomUserdata::CustomLimitBreak* _CustomLimitBreak; // 0x18
    }; // Size: 0x20

    class LimitBreak__ {
    }; // Size: 0x0

    class WeaponCustom__ {
    }; // Size: 0x0

    class ItemCustom__ {
    }; // Size: 0x0

    class RepairParam : public chainsaw::WeaponCustomUserdata::ChangeLevel {
    }; // Size: 0x14

    class PolishParam : public chainsaw::WeaponCustomUserdata::ChangeLevel {
    }; // Size: 0x14

    class LimitBreakParam : public chainsaw::WeaponCustomUserdata::ChangeLevel {
    }; // Size: 0x14

    chainsaw::WeaponCustomUserdata::WeaponStage__* _WeaponStages; // 0x20
    chainsaw::WeaponCustomUserdata::ItemStage__* _ItemStages; // 0x28
    chainsaw::RaderChartGuiSingleSettingData__* _RaderChartGuiSingleSettingDatas; // 0x30
}; // Size: 0x38
#pragma pack(pop)
