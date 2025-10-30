#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::CharacterDynamicMotionBankAttacher;
class chainsaw::PlayerSituationSettingsUserData;
class share::PrefabController;
#pragma pack(push, 1)
class chainsaw::PlayerSituationSettings : public chainsaw::AppBehaviorBase {
public:
    chainsaw::PlayerSituationSettingsUserData* _UserData; // 0x50
    int32_t _SituationType; // 0x58
    char pad_5c[0x4];
    System::Guid _StartFlag; // 0x60
    bool _IsTargetPartner; // 0x80
    char pad_81[0x7];
    share::PrefabController* _PrefabController; // 0x88
    chainsaw::CharacterDynamicMotionBankAttacher* _Attacher; // 0x90
    bool _Attached; // 0x98
    char pad_99[0x7];
}; // Size: 0xa0
#pragma pack(pop)
