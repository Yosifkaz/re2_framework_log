#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::VoiceLanguageOptionSingleSettingData;
class System::Collections::Generic::List_1_chainsaw::AppLanguageSetData_;
#pragma pack(push, 1)
class chainsaw::VoiceLanguageOptionSingleSettingData : public chainsaw::AppObjectBase {
public:
    class __c__DisplayClass9_0 {
    public:
        char pad_0[0x10];
        chainsaw::VoiceLanguageOptionSingleSettingData* src; // 0x10
    }; // Size: 0x18

    int32_t _AppRegion; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::List_1_chainsaw::AppLanguageSetData_* _AppLaguageSetList; // 0x18
}; // Size: 0x20
#pragma pack(pop)
