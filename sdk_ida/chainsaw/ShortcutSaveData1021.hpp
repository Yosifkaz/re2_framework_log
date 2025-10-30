#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::ShortcutInfoSaveData1021__;
class chainsaw::ShortcutInfoSaveData1021;
#pragma pack(push, 1)
class chainsaw::ShortcutSaveData1021 : public chainsaw::AppObjectBase {
public:
    class SaveData : public via::clr::ManagedObject {
    public:
        chainsaw::ShortcutInfoSaveData1021__* ShortcutInfos; // 0x10
    }; // Size: 0x18

    chainsaw::ShortcutInfoSaveData1021__* _ShortcutBackup; // 0x10
    chainsaw::ShortcutInfoSaveData1021* _InitialShortcutBackup; // 0x18
}; // Size: 0x20
#pragma pack(pop)
