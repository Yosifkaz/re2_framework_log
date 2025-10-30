#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class SaveData;
class SaveData;
class SaveData;
class chainsaw::InfoSaveData1011;
class chainsaw::ResultSaveData1021;
class SaveData;
class chainsaw::InfoSaveData1021;
class chainsaw::ShortcutSaveData1021;
#pragma pack(push, 1)
class chainsaw::SaveDataManager1021 : public chainsaw::AppObjectBase {
public:
    class SaveData : public via::clr::ManagedObject {
    public:
        chainsaw::ShortcutSaveData1021::SaveData* ShortcutSaveData; // 0x10
        chainsaw::ResultSaveData1021::SaveData* ResultSaveData; // 0x18
        chainsaw::InfoSaveData1021::SaveData* InfoSaveData; // 0x20
        chainsaw::InfoSaveData1011::SaveData* InfoSaveData1011; // 0x28
    }; // Size: 0x30

    chainsaw::ShortcutSaveData1021* _Shortcut_k__BackingField; // 0x10
    chainsaw::ResultSaveData1021* _Result_k__BackingField; // 0x18
    chainsaw::InfoSaveData1021* _Info_k__BackingField; // 0x20
    chainsaw::InfoSaveData1011* _Info_1011_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
