#pragma once
#include "..\via\UserData.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::SkipIdSettingUserData : public via::UserData {
public:
    class SkipId__ {
    }; // Size: 0x0

    class SkipId : public via::clr::ManagedObject {
    public:
        System::String* _Name; // 0x10
        System::String* _DisplayName; // 0x18
        System::String* _Description; // 0x20
    }; // Size: 0x28

    class __c {
    }; // Size: 0x0

    chainsaw::SkipIdSettingUserData::SkipId__* _SkipIds; // 0x20
}; // Size: 0x28
#pragma pack(pop)
