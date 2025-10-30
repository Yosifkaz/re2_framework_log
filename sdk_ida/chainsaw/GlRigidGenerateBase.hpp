#pragma once
#include ".\GlBase.hpp"
#include "..\via\mat4.hpp"
class via::GameObject;
class System::Collections::Generic::List_1_via::Prefab_;
class System::Collections::Generic::List_1_share::PrefabController_;
#pragma pack(push, 1)
class chainsaw::GlRigidGenerateBase : public chainsaw::GlBase {
public:
    float _GenerateRangeX; // 0x50
    float _GenerateRangeZ; // 0x54
    int32_t _MaxNum; // 0x58
    int32_t _MinNum; // 0x5c
    System::Collections::Generic::List_1_via::Prefab_* _RigidPrefabs; // 0x60
    via::GameObject* _Generator; // 0x68
    via::mat4 _Wmat; // 0x70
}; // Size: 0xc0
#pragma pack(pop)
