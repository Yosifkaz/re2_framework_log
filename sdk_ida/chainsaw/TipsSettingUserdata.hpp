#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::TipsSettingUserdata::TipsCharacterOverrideSettingParam_;
#pragma pack(push, 1)
class chainsaw::TipsSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class TipsCharacterOverrideSettingParam : public chainsaw::AppObjectBase {
    public:
        class CharacterOverrideParam : public chainsaw::AppObjectBase {
        public:
            int32_t _CharacterKind; // 0x10
            bool _Enhanced; // 0x14
            char pad_15[0x3];
        }; // Size: 0x18

        int32_t _ApplyChapterID; // 0x10
        char pad_14[0x4];
        chainsaw::TipsSettingUserdata::TipsCharacterOverrideSettingParam::CharacterOverrideParam* _BaseCharacterParam; // 0x18
        chainsaw::TipsSettingUserdata::TipsCharacterOverrideSettingParam::CharacterOverrideParam* _OverrideCharacterParam; // 0x20
    }; // Size: 0x28

    class TipsCharacterOverrideSettingParam__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::TipsSettingUserdata::TipsCharacterOverrideSettingParam_* _CharacterOverrideParams; // 0x20
    int32_t _ChangeDifficultyAnnounceDeathCount; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
