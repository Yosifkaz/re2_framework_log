#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ResultSaveData1021 : public chainsaw::AppObjectBase {
public:
    class HighScore : public chainsaw::AppObjectBase {
    public:
        int32_t Stage; // 0x10
        int32_t Character; // 0x14
        int32_t Score; // 0x18
        int32_t Rank; // 0x1c
        int32_t MaxCombo; // 0x20
        bool SendRanking; // 0x24
        char pad_25[0x3];
    }; // Size: 0x28

    class HighScore__ {
    }; // Size: 0x0

    class SaveData : public via::clr::ManagedObject {
    public:
        chainsaw::ResultSaveData1021::HighScore__* HighScores; // 0x10
    }; // Size: 0x18

    chainsaw::ResultSaveData1021::SaveData* _SaveData; // 0x10
}; // Size: 0x18
#pragma pack(pop)
