#pragma once
#include "..\..\Behavior.hpp"
#include "..\..\clr\ManagedObject.hpp"
class via::Prefab;
class System::String;
class System::Collections::Generic::List_1_via::effect::script::EPVDataContainer::ExpertDataSetting_;
class System::Collections::Generic::List_1_via::effect::script::EPVDataContainer::StandardDataSetting_;
#pragma pack(push, 1)
class via::effect::script::EPVDataContainer : public via::Behavior {
public:
    class ExpertDataSetting : public via::clr::ManagedObject {
    public:
        via::Prefab* Data; // 0x10
    }; // Size: 0x18

    class ExpertDataSetting__ {
    }; // Size: 0x0

    class StandardDataSetting : public via::clr::ManagedObject {
    public:
        System::String* Comment; // 0x10
        uint32_t ID; // 0x18
        char pad_1c[0x4];
        via::Prefab* Data; // 0x20
    }; // Size: 0x28

    class StandardDataSetting__ {
    }; // Size: 0x0

    char pad_48[0x8];
    System::Collections::Generic::List_1_via::effect::script::EPVDataContainer::ExpertDataSetting_* ExpertData; // 0x50
    System::Collections::Generic::List_1_via::effect::script::EPVDataContainer::StandardDataSetting_* StandardData; // 0x58
}; // Size: 0x60
#pragma pack(pop)
