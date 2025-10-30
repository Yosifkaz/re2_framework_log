#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::ShortcutInfo1021__;
#pragma pack(push, 1)
class chainsaw::ShortcutInfoSaveData1021 : public via::clr::ManagedObject {
public:
    bool Valid; // 0x10
    char pad_11[0x7];
    chainsaw::ShortcutInfo1021__* _ShortcutInfo; // 0x18
}; // Size: 0x20
#pragma pack(pop)
