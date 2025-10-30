#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::BinocularsGuiParamHolder;
class chainsaw::CommandMenuGuiParamHolder;
class chainsaw::ActivityLogGuiParamHolder;
class chainsaw::ArmorGaugeGuiParamHolder;
class chainsaw::AutoSaveIconGuiParamHolder;
class chainsaw::EventPauseSkipGuiParamHolder;
class chainsaw::DetailSearchGuiParamHolder;
class chainsaw::ProjectileHudGuiParamHolder;
class chainsaw::SoundSupportSubTitleGuiParamHolder;
class chainsaw::IngameMenuGuiParamHolder;
class chainsaw::InGameShopGuiParamHolder;
class chainsaw::KnifeGuiParamHolder;
class chainsaw::SaveLoadGuiParamHolder;
class chainsaw::PartnerIconGuiParamHolder;
class chainsaw::PartnerRescueGuiParamHolder;
class chainsaw::PartnerOrderGimmickGuiParamHolder;
class chainsaw::RemainingBulletGuiParamHolder;
class chainsaw::TimerGuiParamHolder;
class chainsaw::VitalGuiParamHolder;
class chainsaw::VehicleGuiParamHolder;
class chainsaw::WeaponShortcutGuiParamHolder;
class chainsaw::KeyTreasureGuiParamHolder;
class chainsaw::GameClearResultGuiParamHolder;
class chainsaw::ArmouryGuiParamHolder;
class chainsaw::AttacheCaseHudParamHolder;
class chainsaw::StatueHudGuiParamHolder;
class chainsaw::MoneyInfoGuiParamHolder;
class chainsaw::PurposeGuiParamHolder;
class chainsaw::RENETConfirmParamHolder;
#pragma pack(push, 1)
class chainsaw::GuiParamHolderSettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::ActivityLogGuiParamHolder* _ActivityLogGuiParamHolder; // 0x20
    chainsaw::ArmorGaugeGuiParamHolder* _ArmorGaugeGuiParamHolder; // 0x28
    chainsaw::CommandMenuGuiParamHolder* _CommandMenuGuiParamHolder; // 0x30
    chainsaw::AutoSaveIconGuiParamHolder* _AutoSaveIconGuiParamHolder; // 0x38
    chainsaw::SoundSupportSubTitleGuiParamHolder* _SoundSupportSubTitleGuiParamHolder; // 0x40
    chainsaw::BinocularsGuiParamHolder* _BinocularsGuiParamHolder; // 0x48
    chainsaw::DetailSearchGuiParamHolder* _DetailSearchGuiParamHolder; // 0x50
    chainsaw::EventPauseSkipGuiParamHolder* _EventPauseSkipGuiParamHolder; // 0x58
    chainsaw::IngameMenuGuiParamHolder* _IngameMenuGuiParamHolder; // 0x60
    chainsaw::InGameShopGuiParamHolder* _InGameShopGuiParamHolder; // 0x68
    chainsaw::KnifeGuiParamHolder* _KnifeGuiParamHolder; // 0x70
    chainsaw::PartnerIconGuiParamHolder* _PartnerIconGuiParamHolder; // 0x78
    chainsaw::PartnerRescueGuiParamHolder* _PartnerRescueGuiParamHolder; // 0x80
    chainsaw::PartnerOrderGimmickGuiParamHolder* _PartnerOrderGimmickGuiParamHolder; // 0x88
    chainsaw::ProjectileHudGuiParamHolder* _ProjectileHudGuiParamHolder; // 0x90
    chainsaw::RemainingBulletGuiParamHolder* _RemainingBulletGuiParamHolder; // 0x98
    chainsaw::SaveLoadGuiParamHolder* _SaveLoadGuiParamHolder; // 0xa0
    chainsaw::TimerGuiParamHolder* _TimerGuiParamHolder; // 0xa8
    chainsaw::VitalGuiParamHolder* _VitalGuiParamHolder; // 0xb0
    chainsaw::VehicleGuiParamHolder* _VehicleGuiParamHolder; // 0xb8
    chainsaw::WeaponShortcutGuiParamHolder* _WeaponShortcutGuiParamHolder; // 0xc0
    chainsaw::GameClearResultGuiParamHolder* _GameClearResultGuiParamHolder; // 0xc8
    chainsaw::ArmouryGuiParamHolder* _ArmouryGuiParamHolder; // 0xd0
    chainsaw::KeyTreasureGuiParamHolder* _KeyTreasureGuiParamHolder; // 0xd8
    chainsaw::StatueHudGuiParamHolder* _StatueHudGuiParamHolder; // 0xe0
    chainsaw::MoneyInfoGuiParamHolder* _MoneyInfoGuiParamHolder; // 0xe8
    chainsaw::PurposeGuiParamHolder* _PurposeGuiParamHolder; // 0xf0
    chainsaw::RENETConfirmParamHolder* _RENETConfirmGuiParamHolder; // 0xf8
    chainsaw::AttacheCaseHudParamHolder* _AttacheCaseHudParamHolder; // 0x100
}; // Size: 0x108
#pragma pack(pop)
