#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_via::GameObjectRef_;
class System::Collections::Generic::List_1_chainsaw::IlluminationContainer::ConditionalParam_;
#pragma pack(push, 1)
class chainsaw::IlluminationContainer : public chainsaw::AppBehaviorBase {
public:
    class ConditionalParam : public via::clr::ManagedObject {
    public:
        System::Guid FlagID; // 0x10
    }; // Size: 0x30

    class ConditionalParam__ {
    }; // Size: 0x0

    class Status__ {
    }; // Size: 0x0

    class Status : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t MapID; // 0x50
    char pad_54[0x4];
    System::Collections::Generic::List_1_via::GameObjectRef_* OnLightList; // 0x58
    System::Collections::Generic::List_1_via::GameObjectRef_* OffLightList; // 0x60
    System::Collections::Generic::List_1_chainsaw::IlluminationContainer::ConditionalParam_* ConditionList; // 0x68
    int32_t _CurrentStatus; // 0x70
    char pad_74[0x4];
}; // Size: 0x78
#pragma pack(pop)
