#pragma once
#include ".\AppEventContextBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class chainsaw::MovieResource;
class via::movie::Movie;
class share::PrefabController;
#pragma pack(push, 1)
class chainsaw::MovieContext : public chainsaw::AppEventContextBase {
public:
    class Status__ {
    }; // Size: 0x0

    class Status : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::MovieResource* _Resource_k__BackingField; // 0x30
    via::GameObject* _MoviePrefabObject_k__BackingField; // 0x38
    via::movie::Movie* _MovieComponent_k__BackingField; // 0x40
    int32_t _RequestedStatus_k__BackingField; // 0x48
    int32_t _CurrentStatus_k__BackingField; // 0x4c
    share::PrefabController* _MoviePrefabController; // 0x50
    bool _Initialized; // 0x58
    bool _RequestInstanciate; // 0x59
    char pad_5a[0x6];
}; // Size: 0x60
#pragma pack(pop)
