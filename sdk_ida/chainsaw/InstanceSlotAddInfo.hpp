#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::InstanceSlotAddInfo::Data_;
#pragma pack(push, 1)
class chainsaw::InstanceSlotAddInfo : public chainsaw::AppObjectBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        System::Guid ID; // 0x10
    }; // Size: 0x30

    class Data__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::InstanceSlotAddInfo::Data_* _Datas; // 0x10
}; // Size: 0x18
#pragma pack(pop)
