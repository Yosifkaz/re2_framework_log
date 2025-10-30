#pragma once
#include "..\..\System\Guid.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class app::dev1lab::OptionTitleData : public via::clr::ManagedObject {
public:
    class OptionMessage : public via::clr::ManagedObject {
    public:
        System::Guid NameId; // 0x10
        char pad_30[0x8];
        System::String* DescStr; // 0x38
        char pad_40[0x8];
    }; // Size: 0x48

    int32_t CategoryId; // 0x10
    char pad_14[0x4];
    app::dev1lab::OptionTitleData::OptionMessage* TitleMessage; // 0x18
}; // Size: 0x20
#pragma pack(pop)
