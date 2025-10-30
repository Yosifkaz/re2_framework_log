#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\via\Sphere.hpp"
#include "..\via\Behavior.hpp"
class via::navigation::AIMapEffector;
class via::navigation::AIMap;
class via::navigation::NodeQueryInfo;
#pragma pack(push, 1)
class app::EffectorLocator : public via::Behavior {
public:
    char pad_48[0x8];
    via::GameObjectRef AIMap; // 0x50
    float UpdateTime; // 0x80
    float _Timer_k__BackingField; // 0x84
    bool _RequestFix; // 0x88
    char pad_89[0x7];
    via::navigation::NodeQueryInfo* _NodeQueryInfo; // 0x90
    char pad_98[0x8];
    via::Sphere _Sphere; // 0xa0
}; // Size: 0xcc
#pragma pack(pop)
