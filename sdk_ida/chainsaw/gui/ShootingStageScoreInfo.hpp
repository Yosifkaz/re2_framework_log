#pragma once
#include "..\..\System\Guid.hpp"
#include "..\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::ShootingStageWeaponInfo_;
#pragma pack(push, 1)
class chainsaw::gui::ShootingStageScoreInfo : public chainsaw::AppObjectBase {
public:
    System::Guid _StageNameId; // 0x10
    int32_t _BonusGuideNum; // 0x30
    bool _IsRecord; // 0x34
    char pad_35[0x3];
    int32_t _Rank; // 0x38
    float _Time; // 0x3c
    int32_t _Score; // 0x40
    int32_t _DefeatNum; // 0x44
    int32_t _DefeatTotal; // 0x48
    char pad_4c[0x4];
    System::Guid _GuideId; // 0x50
    System::Collections::Generic::List_1_chainsaw::gui::ShootingStageWeaponInfo_* _WeaponList; // 0x70
}; // Size: 0x78
#pragma pack(pop)
