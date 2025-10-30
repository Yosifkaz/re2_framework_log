#pragma once
#include "..\..\..\System\Guid.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
#include "..\..\CsItemSize.hpp"
#include "..\..\CsSlotIndex.hpp"
#include "..\..\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::inventory::InventorySortModule::SortResult::Data_;
class System::Collections::Generic::List_1_chainsaw::CsInventoryItem_;
class chainsaw::InventorySlot___;
class System::Boolean___;
class System::Collections::Generic::List_1_chainsaw::gui::inventory::SortBlock_;
#pragma pack(push, 1)
class chainsaw::gui::inventory::InventorySortModule : public chainsaw::AppObjectBase {
public:
    class SortParam : public via::clr::ManagedObject {
    public:
        System::Collections::Generic::List_1_chainsaw::CsInventoryItem_* Items; // 0x10
        chainsaw::CsItemSize InventorySize; // 0x18
    }; // Size: 0x30

    class SortResult : public chainsaw::AppObjectBase {
    public:
        class Data : public chainsaw::AppObjectBase {
        public:
            System::Guid ID; // 0x10
            char pad_30[0xc];
        }; // Size: 0x3c

        class Data__ {
        }; // Size: 0x0

        System::Collections::Generic::List_1_chainsaw::gui::inventory::InventorySortModule::SortResult::Data_* _Datas_k__BackingField; // 0x10
    }; // Size: 0x18

    class __c {
    }; // Size: 0x0

    chainsaw::InventorySlot___* _Slots; // 0x10
    System::Boolean___* _TempSlots; // 0x18
    chainsaw::CsItemSize _MaxSize; // 0x20
}; // Size: 0x38
#pragma pack(pop)
