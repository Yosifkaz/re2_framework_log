#pragma once
#include "..\..\via\Behavior.hpp"
class app::dev1lab::TitleGraphicsOptionManager;
class app::dev1lab::GameOptionManager;
class System::String;
#pragma pack(push, 1)
class app::dev1lab::LocalSaveIOTestBehavior : public via::Behavior {
public:
    char pad_48[0x8];
    app::dev1lab::TitleGraphicsOptionManager* GraphicsManager; // 0x50
    app::dev1lab::GameOptionManager* GameManager; // 0x58
    System::String* _GROUP_RENDER; // 0x60
    System::String* _GROUP_GAME; // 0x68
    bool _applyPostfix; // 0x70
    char pad_71[0x7];
}; // Size: 0x78
#pragma pack(pop)
