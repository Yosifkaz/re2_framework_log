#pragma once
#include "..\AppSingletonBase.hpp"
class System::Action_1_chainsaw::DetailSearchEventType_;
class System::Collections::Generic::List_1_chainsaw::DetailSearchLightParamChapterPreset_;
class chainsaw::DetailSearchFinding;
class chainsaw::BrowsingDetailSearchSetting;
#pragma pack(push, 1)
class chainsaw::DetailSearchManager : public AppSingletonBase {
public:
    System::Action_1_chainsaw::DetailSearchEventType_* onSearchEvent; // 0x10
    System::Collections::Generic::List_1_chainsaw::DetailSearchLightParamChapterPreset_* _LightParamChapterPresets_k__BackingField; // 0x18
    chainsaw::BrowsingDetailSearchSetting* CurrDetailSearchSetting; // 0x20
    chainsaw::DetailSearchFinding* _FindingResult_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
