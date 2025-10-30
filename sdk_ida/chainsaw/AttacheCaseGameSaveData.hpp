#pragma once
#include "..\share\SaveDataBase.hpp"
class chainsaw::AttacheCaseSkinSettingSaveData;
class chainsaw::AttacheCaseSkinUnlockSaveData;
#pragma pack(push, 1)
class chainsaw::AttacheCaseGameSaveData : public share::SaveDataBase {
public:
    chainsaw::AttacheCaseSkinSettingSaveData* SkinSettingSaveData; // 0x18
    chainsaw::AttacheCaseSkinUnlockSaveData* SkinUnlockSaveData; // 0x20
}; // Size: 0x28
#pragma pack(pop)
