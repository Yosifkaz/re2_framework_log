#pragma once
#include "..\..\UserData.hpp"
#include "..\..\clr\ManagedObject.hpp"
class System::String;
class via::Prefab;
class System::Collections::Generic::List_1_via::effect::script::DecalContainerData::DecalData_;
#pragma pack(push, 1)
class via::effect::script::DecalContainerData : public via::UserData {
public:
    class DecalData : public via::clr::ManagedObject {
    public:
        System::String* Comment; // 0x10
        uint32_t UniqueId; // 0x18
        bool UseDrier; // 0x1c
        char pad_1d[0x3];
        via::Prefab* Resource; // 0x20
    }; // Size: 0x28

    class DecalData__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_via::effect::script::DecalContainerData::DecalData_* DataList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
