#pragma once
#include ".\SoundGlobalContainer.hpp"
class RequestInfo;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::SoundCharacterContainer_;
class chainsaw::SoundConvContainer;
#pragma pack(push, 1)
class chainsaw::SoundConvContainer : public chainsaw::SoundGlobalContainer {
public:
    class __c__DisplayClass5_0 {
    public:
        char pad_0[0x10];
        soundlib::SoundManager::RequestInfo* reqInfo; // 0x10
        chainsaw::SoundConvContainer* __4__this; // 0x18
    }; // Size: 0x20

    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::SoundCharacterContainer_* _ReqIdContainerDict; // 0x150
}; // Size: 0x158
#pragma pack(pop)
