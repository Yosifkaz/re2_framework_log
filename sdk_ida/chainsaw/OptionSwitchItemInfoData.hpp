#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Nullable_1_System\Int32_.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::OptionSwitchItemInfoData::ItemInfoData_;
#pragma pack(push, 1)
class chainsaw::OptionSwitchItemInfoData : public chainsaw::AppObjectBase {
public:
    class ItemInfoData : public chainsaw::AppObjectBase {
    public:
        System::Guid _ItemText; // 0x10
        char pad_30[0x8];
    }; // Size: 0x38

    class ItemInfoData__ {
    }; // Size: 0x0

    class SwitchType__ {
    }; // Size: 0x0

    class SwitchType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _SwitchType; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::List_1_chainsaw::OptionSwitchItemInfoData::ItemInfoData_* _Datas; // 0x18
}; // Size: 0x20
#pragma pack(pop)
