#pragma once
#include "..\..\..\vec3.hpp"
#include "..\..\..\..\System\MulticastDelegate.hpp"
#include "..\..\..\clr\ManagedObject.hpp"
#include "..\..\..\OBB.hpp"
#include "..\..\..\Behavior.hpp"
class via::relib::effect::behavior::MarkSystem::DecalOrder;
class via::Folder;
class System::Collections::Generic::List_1_via::relib::effect::behavior::MarkOrderData_;
class System::Object;
class System::String;
#pragma pack(push, 1)
class via::relib::effect::behavior::ReLibMarkOrderContainer : public via::Behavior {
public:
    class EventInstantiateDecal : public System::MulticastDelegate {
    }; // Size: 0x10

    class EventPreInstantiateDecal : public System::MulticastDelegate {
    }; // Size: 0x10

    class DecalInfo : public via::clr::ManagedObject {
    public:
        via::vec3 _dir; // 0x10
        char pad_2c[0x44];
        via::relib::effect::behavior::MarkSystem::DecalOrder* _order; // 0x70
        bool _hasParent; // 0x78
        char pad_79[0x13];
    }; // Size: 0x8c

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass20_0 {
    public:
        char pad_0[0x10];
        uint32_t id; // 0x10
    }; // Size: 0x14

    char pad_48[0x8];
    System::Collections::Generic::List_1_via::relib::effect::behavior::MarkOrderData_* markOrderData; // 0x50
    System::String* CreateFolderPath; // 0x58
    via::relib::effect::behavior::ReLibMarkOrderContainer::EventPreInstantiateDecal* PreInstantiateDecalHander; // 0x60
    via::relib::effect::behavior::ReLibMarkOrderContainer::EventInstantiateDecal* InstantiateDecalHander; // 0x68
    via::Folder* CreateFolder; // 0x70
    System::Object* LockObject; // 0x78
}; // Size: 0x80
#pragma pack(pop)
