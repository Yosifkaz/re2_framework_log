#pragma once
#include "..\..\Behavior.hpp"
#include "..\..\clr\ManagedObject.hpp"
class ContainerManager;
class System::Collections::Generic::List_1_via::effect::script::EffectContainer::JobContext_;
#pragma pack(push, 1)
class via::effect::script::EffectContainer : public via::Behavior {
public:
    class JobContext : public via::clr::ManagedObject {
    public:
        via::effect::script::EffectManager::ContainerManager* manager; // 0x10
    }; // Size: 0x18

    class JobContext__ {
    }; // Size: 0x0

    char pad_48[0x8];
    bool IsFinish; // 0x50
    char pad_51[0x7];
    System::Collections::Generic::List_1_via::effect::script::EffectContainer::JobContext_* JobList; // 0x58
}; // Size: 0x60
#pragma pack(pop)
