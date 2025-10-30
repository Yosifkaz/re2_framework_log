#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::EmberShell;
class chainsaw::CharacterBodyUpdater;
class via::GameObject;
class System::Collections::Generic::List_1_chainsaw::EmberGeneratedHolders::Unit_;
#pragma pack(push, 1)
class chainsaw::EmberGeneratedHolders : public via::clr::ManagedObject {
public:
    class Unit : public via::clr::ManagedObject {
    public:
        chainsaw::EmberShell* _Shell; // 0x10
        chainsaw::CharacterBodyUpdater* _ParentBody; // 0x18
    }; // Size: 0x20

    class Unit__ {
    }; // Size: 0x0

    class __c__DisplayClass4_0 {
    public:
        char pad_0[0x10];
        via::GameObject* go; // 0x10
    }; // Size: 0x18

    System::Collections::Generic::List_1_chainsaw::EmberGeneratedHolders::Unit_* _GeneratedList; // 0x10
}; // Size: 0x18
#pragma pack(pop)
