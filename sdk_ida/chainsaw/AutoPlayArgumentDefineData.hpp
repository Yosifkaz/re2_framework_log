#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\via\UserData.hpp"
class System::Collections::Generic::List_1_chainsaw::AutoPlayArgumentDefineData::AutoPlayArgumentSettingItem_;
class System::String;
class System::Collections::Generic::List_1_chainsaw::AutoPlayArgumentDefineData::AutoPlayArgumentSettingValue_;
#pragma pack(push, 1)
class chainsaw::AutoPlayArgumentDefineData : public via::UserData {
public:
    class AutoPlayArgumentSettingItem : public via::clr::ManagedObject {
    public:
        System::String* Key; // 0x10
        System::String* Name; // 0x18
        System::Collections::Generic::List_1_chainsaw::AutoPlayArgumentDefineData::AutoPlayArgumentSettingValue_* Values; // 0x20
    }; // Size: 0x28

    class AutoPlayArgumentSettingItem__ {
    }; // Size: 0x0

    class AutoPlayArgumentSettingValue : public via::clr::ManagedObject {
    public:
        System::String* Name; // 0x10
        uint32_t Value; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class AutoPlayArgumentSettingValue__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::AutoPlayArgumentDefineData::AutoPlayArgumentSettingItem_* Items; // 0x20
}; // Size: 0x28
#pragma pack(pop)
