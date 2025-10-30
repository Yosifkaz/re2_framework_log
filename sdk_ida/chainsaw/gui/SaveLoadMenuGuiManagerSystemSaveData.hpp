#pragma once
#include "..\..\share\SaveDataBase.hpp"
class chainsaw::gui::SaveSlotInfo__;
class chainsaw::gui::ManualLoadInfo__;
#pragma pack(push, 1)
class chainsaw::gui::SaveLoadMenuGuiManagerSystemSaveData : public share::SaveDataBase {
public:
    chainsaw::gui::ManualLoadInfo__* ManualLoadInfos; // 0x18
    chainsaw::gui::SaveSlotInfo__* SaveSlotInfos; // 0x20
    chainsaw::gui::SaveSlotInfo__* TempSaveSlotInfos; // 0x28
}; // Size: 0x30
#pragma pack(pop)
