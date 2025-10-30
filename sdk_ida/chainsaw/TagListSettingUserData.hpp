#pragma once
#include "..\via\UserData.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::TagListSettingUserData : public via::UserData {
public:
    class Tag : public via::clr::ManagedObject {
    public:
        System::String* _Name; // 0x10
        System::String* _DisplayName; // 0x18
        System::String* _Description; // 0x20
    }; // Size: 0x28

    class Tag__ {
    }; // Size: 0x0

    chainsaw::TagListSettingUserData::Tag__* _Tags; // 0x20
}; // Size: 0x28
#pragma pack(pop)
