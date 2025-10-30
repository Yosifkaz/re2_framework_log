#pragma once
#include "..\AppSingletonBase.hpp"
class chainsaw::GuiOpenMediatorTaskHandler;
class chainsaw::GuiOpenMediatorGlobalSetting;
class System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_chainsaw::GuiOpenMediatorChapterSetting_;
#pragma pack(push, 1)
class chainsaw::GuiOpenMediatorManager : public AppSingletonBase {
public:
    chainsaw::GuiOpenMediatorTaskHandler* _ChapterStartTaskHandler_k__BackingField; // 0x10
    bool _EnableUpdateRunning_k__BackingField; // 0x18
    char pad_19[0x7];
    chainsaw::GuiOpenMediatorGlobalSetting* _GlobalSetting_k__BackingField; // 0x20
    System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_chainsaw::GuiOpenMediatorChapterSetting_* _ChapterSettings_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
