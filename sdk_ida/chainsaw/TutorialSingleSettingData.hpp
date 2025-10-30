#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::gui::TutorialDispSetting__;
#pragma pack(push, 1)
class chainsaw::TutorialSingleSettingData : public chainsaw::AppObjectBase {
public:
    bool _Enable; // 0x10
    char pad_11[0x3];
    int32_t _TutorialID; // 0x14
    System::Guid _BodyGuid; // 0x18
    char pad_38[0x8];
    uint32_t _IgnoreDifficultyBit; // 0x40
    char pad_44[0x4];
    chainsaw::gui::TutorialDispSetting__* _DispSettings; // 0x48
}; // Size: 0x50
#pragma pack(pop)
