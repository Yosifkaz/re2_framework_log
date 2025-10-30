#pragma once
#include "..\System\Guid.hpp"
#include ".\SoundGlobalContainer.hpp"
class System::Collections::Generic::List_1_soundlib::SoundContainableUserData_;
#pragma pack(push, 1)
class chainsaw::SoundChapterContainer : public chainsaw::SoundGlobalContainer {
public:
    uint64_t _GameObjId; // 0x150
    System::Collections::Generic::List_1_soundlib::SoundContainableUserData_* _AdditionalResourceList; // 0x158
    System::Guid _PlayBgmGuid; // 0x160
}; // Size: 0x180
#pragma pack(pop)
