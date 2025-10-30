#pragma once
#include "..\soundlib\SoundContainerExtensionBase.hpp"
class chainsaw::SoundGuvTrigger;
class chainsaw::SoundGuvTriggerParam;
class System::Collections::Generic::List_1_chainsaw::SoundGuvTriggerParam_;
#pragma pack(push, 1)
class chainsaw::SoundGuvTriggerListBehavior : public soundlib::SoundContainerExtensionBase {
public:
    class __c__DisplayClass8_0 {
    public:
        char pad_0[0x10];
        chainsaw::SoundGuvTrigger* guvTrigger; // 0x10
        chainsaw::SoundGuvTriggerParam* guvTriggerParam; // 0x18
    }; // Size: 0x20

    System::Collections::Generic::List_1_chainsaw::SoundGuvTriggerParam_* _GuvTriggerParamList_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
