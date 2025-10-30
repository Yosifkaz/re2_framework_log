#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::Prefab;
class System::Collections::Generic::List_1_chainsaw::WindList::cData_;
#pragma pack(push, 1)
class chainsaw::WindList : public chainsaw::AppUserdataBase {
public:
    class cData : public via::clr::ManagedObject {
    public:
        int32_t _ID; // 0x10
        char pad_14[0x4];
        via::Prefab* _Prefab; // 0x18
    }; // Size: 0x20

    class cData__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::WindList::cData_* _DataList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
