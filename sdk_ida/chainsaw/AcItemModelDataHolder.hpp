#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::AcItemModelDataHolder::Data_;
class chainsaw::AcItemModelController;
class chainsaw::CsInventoryController;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::AcItemModelDataHolder : public chainsaw::AppObjectBase {
public:
    class SetupParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::CsInventoryController* InventoryController; // 0x10
    }; // Size: 0x18

    class Data : public chainsaw::AppObjectBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _CurrPhase_k__BackingField; // 0x10
        char pad_14[0x4];
        System::Guid _Id_k__BackingField; // 0x18
    }; // Size: 0x38

    class Data__ {
    }; // Size: 0x0

    chainsaw::AcItemModelDataHolder::SetupParam* _CurrSetupParam; // 0x10
    System::Collections::Generic::List_1_chainsaw::AcItemModelDataHolder::Data_* _Datas; // 0x18
}; // Size: 0x20
#pragma pack(pop)
