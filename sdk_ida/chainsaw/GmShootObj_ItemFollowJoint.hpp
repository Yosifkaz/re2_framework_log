#pragma once
#include "..\via\vec3.hpp"
#include ".\GmShootObjBase.hpp"
class chainsaw::GmWaveDebri;
class chainsaw::GmOptionInt;
#pragma pack(push, 1)
class chainsaw::GmShootObj_ItemFollowJoint : public chainsaw::GmShootObjBase {
public:
    class __c {
    }; // Size: 0x0

    via::vec3 _InitPos; // 0x100
    int32_t _DefaultAmount; // 0x11c
    chainsaw::GmOptionInt* _OptionInt; // 0x120
    chainsaw::GmWaveDebri* _GmWaveDebri; // 0x128
}; // Size: 0x130
#pragma pack(pop)
