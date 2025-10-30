#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
class app::dev1lab::TitleGraphicsOptionManager;
class app::dev1lab::OptionList;
class app::dev1lab::GameOptionManager;
#pragma pack(push, 1)
class app::dev1lab::OptionUIParamSetup : public via::clr::ManagedObject {
public:
    app::dev1lab::OptionList* _OptionList_k__BackingField; // 0x10
    app::dev1lab::TitleGraphicsOptionManager* GraphicsManager; // 0x18
    app::dev1lab::GameOptionManager* GameManager; // 0x20
}; // Size: 0x28
#pragma pack(pop)
