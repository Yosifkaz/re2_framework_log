#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_chainsaw::ShellDummyManageUserData::ManageInfo_;
#pragma pack(push, 1)
class chainsaw::ShellDummyManageUserData : public chainsaw::AppUserdataBase {
public:
    class ManageInfo : public via::clr::ManagedObject {
    public:
        int32_t _Group; // 0x10
        float _DeleteCheckIntervalTime; // 0x14
        int32_t _ForceDeleteCheckBorder; // 0x18
        int32_t _ConditionalDeleteCheckBorder; // 0x1c
    }; // Size: 0x20

    class ManageInfo__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::ShellDummyManageUserData::ManageInfo_* _ManageInfoList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
