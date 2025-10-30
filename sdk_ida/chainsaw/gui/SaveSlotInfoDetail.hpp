#pragma once
#include "..\AppObjectBase.hpp"
class chainsaw::gui::SaveSlotInfo;
#pragma pack(push, 1)
class chainsaw::gui::SaveSlotInfoDetail : public chainsaw::AppObjectBase {
public:
    bool _IsEmpty_k__BackingField; // 0x10
    char pad_11[0x7];
    chainsaw::gui::SaveSlotInfo* _Info_k__BackingField; // 0x18
}; // Size: 0x20
#pragma pack(pop)
