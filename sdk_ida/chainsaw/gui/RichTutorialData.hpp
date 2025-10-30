#pragma once
#include ".\TutorialDataBase.hpp"
class chainsaw::RichTutorialAddPageSettingData;
#pragma pack(push, 1)
class chainsaw::gui::RichTutorialData : public chainsaw::gui::TutorialDataBase {
public:
    bool _IsStartupListed_k__BackingField; // 0x68
    char pad_69[0x3];
    int32_t PageMax; // 0x6c
    chainsaw::RichTutorialAddPageSettingData* _BodyAddPage; // 0x70
}; // Size: 0x78
#pragma pack(pop)
