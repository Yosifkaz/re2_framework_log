#pragma once
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::SceneMeshCollector_;
class System::Collections::Generic::List_1_chainsaw::StageID_;
class System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::StreamingTextureManager::StageNeigh15962515503480544585;
#pragma pack(push, 1)
class chainsaw::StreamingTextureManager : public AppSingletonBase {
public:
    class StageNeighborList : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::StageID_* _Neighbors; // 0x10
        System::Collections::Generic::List_1_chainsaw::StageID_* _SecondNeighbors; // 0x18
    }; // Size: 0x20

    class StageNeighborList__ {
    }; // Size: 0x0

    System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::SceneMeshCollector_* _SceneMeshDict; // 0x10
    System::Collections::Generic::Dictionary_2_chainsaw::StageID_chainsaw::StreamingTextureManager::StageNeigh15962515503480544585* _StageNeighborDict; // 0x18
    int32_t _CurrentActiveStage; // 0x20
    bool _CurrentLockedByEvent; // 0x24
    char pad_25[0x3];
    float _OriginalExpirationRate; // 0x28
    bool _OriginalExpirationEnable; // 0x2c
    char pad_2d[0x3];
}; // Size: 0x30
#pragma pack(pop)
