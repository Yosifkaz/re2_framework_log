#pragma once
#include "..\..\System\Guid.hpp"
#include "..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::SubProgressGuiItem : public chainsaw::AppObjectBase {
public:
    int32_t _ProgressID_k__BackingField; // 0x10
    char pad_14[0x4];
    System::Guid _Message_k__BackingField; // 0x18
    bool _IsHideCenter_k__BackingField; // 0x38
    char pad_39[0x7];
}; // Size: 0x40
#pragma pack(pop)
