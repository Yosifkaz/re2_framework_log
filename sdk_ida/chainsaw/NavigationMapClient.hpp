#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::navigation::AIMap;
class chainsaw::AIMapGroupUserData;
class System::String;
class via::navigation::MapHandle__;
#pragma pack(push, 1)
class chainsaw::NavigationMapClient : public chainsaw::AppBehaviorBase {
public:
    class BindInfo : public via::clr::ManagedObject {
    public:
        int32_t _Purpose; // 0x10
        char pad_14[0x4];
        System::String* _MapName; // 0x18
    }; // Size: 0x20

    class BindInfo__ {
    }; // Size: 0x0

    int32_t _GroupID_k__BackingField; // 0x50
    int32_t _Location; // 0x54
    bool _UseAIMapGroup; // 0x58
    char pad_59[0x7];
    chainsaw::AIMapGroupUserData* _AIMapGroupUserData; // 0x60
    chainsaw::NavigationMapClient::BindInfo__* _BindInfoList; // 0x68
    via::navigation::AIMap* RefAIMap; // 0x70
    via::navigation::MapHandle__* _MapHandleArray; // 0x78
}; // Size: 0x80
#pragma pack(pop)
