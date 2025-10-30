#pragma once
#include ".\EPVBase.hpp"
class System::Action;
class via::GameObject;
class System::Collections::Generic::List_1_via::effect::script::EPVDataBase_;
#pragma pack(push, 1)
class via::effect::script::EPVExpertBase : public via::effect::script::EPVBase {
public:
    class __c {
    }; // Size: 0x0

    System::Action* OwnerChangedHandler; // 0x50
    via::GameObject* Owner; // 0x58
    System::Collections::Generic::List_1_via::effect::script::EPVDataBase_* DataList; // 0x60
}; // Size: 0x68
#pragma pack(pop)
