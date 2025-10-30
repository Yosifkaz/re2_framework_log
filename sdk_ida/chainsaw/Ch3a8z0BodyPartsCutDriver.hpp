#pragma once
#include ".\Ch6CommonBodyPartsCutDriver.hpp"
class via::GameObject;
class via::render::Mesh;
#pragma pack(push, 1)
class chainsaw::Ch3a8z0BodyPartsCutDriver : public chainsaw::Ch6CommonBodyPartsCutDriver {
public:
    class __c__DisplayClass25_0 {
    public:
        char pad_0[0x10];
        via::GameObject* ret; // 0x10
    }; // Size: 0x18

    bool _IsBodyCut_k__BackingField; // 0x80
    bool _IsBehead_k__BackingField; // 0x81
    char pad_82[0x6];
    via::GameObject* CutJacket; // 0x88
    via::GameObject* SuckingHead; // 0x90
    via::render::Mesh* SuckingHeadMesh; // 0x98
    via::GameObject* AccessoryObject; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
