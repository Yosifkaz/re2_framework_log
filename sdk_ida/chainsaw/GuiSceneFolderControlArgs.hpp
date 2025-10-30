#pragma once
#include ".\AppObjectBase.hpp"
class System::Action;
#pragma pack(push, 1)
class chainsaw::GuiSceneFolderControlArgs : public chainsaw::AppObjectBase {
public:
    System::Action* OnEndEvent; // 0x10
}; // Size: 0x18
#pragma pack(pop)
