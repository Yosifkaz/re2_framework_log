#pragma once
#include "..\..\System\Guid.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
class System::String;
class System::Collections::Generic::List_1_app::dev1lab::OptionItemData::OptionMessage_;
#pragma pack(push, 1)
class app::dev1lab::OptionItemData : public via::clr::ManagedObject {
public:
    class OptionMessage : public via::clr::ManagedObject {
    public:
        System::Guid NameId; // 0x10
        char pad_30[0x8];
        System::String* DescStr; // 0x38
        char pad_40[0x8];
    }; // Size: 0x48

    class OptionMessage__ {
    }; // Size: 0x0

    class SelectType__ {
    }; // Size: 0x0

    class SelectType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t GameId; // 0x10
    int32_t CategoryId; // 0x14
    app::dev1lab::OptionItemData::OptionMessage* ItemMessage; // 0x18
    int32_t OptionSelectType; // 0x20
    char pad_24[0x4];
    System::Collections::Generic::List_1_app::dev1lab::OptionItemData::OptionMessage_* SelectMessage; // 0x28
    int32_t DefaultParam; // 0x30
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)
