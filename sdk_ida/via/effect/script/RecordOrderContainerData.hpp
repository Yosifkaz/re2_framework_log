#pragma once
#include "..\..\UserData.hpp"
#include "..\..\clr\ManagedObject.hpp"
class via::effect::script::RecordOrder;
class System::Collections::Generic::List_1_via::effect::script::RecordOrderContainerData::RecordData_;
#pragma pack(push, 1)
class via::effect::script::RecordOrderContainerData : public via::UserData {
public:
    class RecordData : public via::clr::ManagedObject {
    public:
        uint32_t UniqueId; // 0x10
        char pad_14[0x4];
        via::effect::script::RecordOrder* Recource; // 0x18
    }; // Size: 0x20

    class RecordData__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_via::effect::script::RecordOrderContainerData::RecordData_* DataList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
