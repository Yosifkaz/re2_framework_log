#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::StreamingPriorityUserData::StageStreamingInfo_;
class StageNeighborList;
#pragma pack(push, 1)
class chainsaw::StreamingPriorityUserData : public chainsaw::AppUserdataBase {
public:
    class StageStreamingInfo : public chainsaw::AppObjectBase {
    public:
        int32_t StageID; // 0x10
        char pad_14[0x4];
        chainsaw::StreamingTextureManager::StageNeighborList* NeighborInfo; // 0x18
    }; // Size: 0x20

    class StageStreamingInfo__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::StreamingPriorityUserData::StageStreamingInfo_* _StreamingInfo; // 0x20
}; // Size: 0x28
#pragma pack(pop)
