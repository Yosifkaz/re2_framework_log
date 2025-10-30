#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::SightAttentionArg::SightInfo_;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::SightAttentionArg : public chainsaw::AppObjectBase {
public:
    class SightInfo : public chainsaw::AppObjectBase {
    public:
        via::vec3 _Position_k__BackingField; // 0x10
        float _ZoneRate_k__BackingField; // 0x2c
    }; // Size: 0x30

    class SightInfo__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::SightAttentionArg::SightInfo_* _InfoList_k__BackingField; // 0x10
}; // Size: 0x18
#pragma pack(pop)
