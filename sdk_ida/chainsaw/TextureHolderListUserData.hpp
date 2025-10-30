#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_chainsaw::TextureHolderListUserData::Param_;
class chainsaw::TextureHolderUserDataBase;
#pragma pack(push, 1)
class chainsaw::TextureHolderListUserData : public chainsaw::AppUserdataBase {
public:
    class Param : public via::clr::ManagedObject {
    public:
        int32_t Type; // 0x10
        char pad_14[0x4];
        chainsaw::TextureHolderUserDataBase* UserData; // 0x18
    }; // Size: 0x20

    class Param__ {
    }; // Size: 0x0

    class __c__DisplayClass2_0 {
    public:
        char pad_0[0x10];
        int32_t type; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::TextureHolderListUserData::Param_* UserDataList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
