#pragma once
#include "..\via\Rect.hpp"
#include "..\via\Size.hpp"
#include ".\MapIconCreaterBase.hpp"
class System::Collections::Generic::List_1_chainsaw::MapObjectiveIcon_;
class via::gui::Scale9Grid;
#pragma pack(push, 1)
class chainsaw::MapIconObjectiveHandler : public chainsaw::MapIconCreaterBase {
public:
    class __c__DisplayClass14_0 {
    public:
        char pad_0[0x10];
        int32_t UniqueKeyHash; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::MapObjectiveIcon_* IdentifiersList; // 0x30
    via::Rect _ClampedRect_k__BackingField; // 0x38
    char pad_58[0x10];
}; // Size: 0x68
#pragma pack(pop)
