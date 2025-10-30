#pragma once
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class share::PrefabController;
class via::Prefab;
class System::Collections::Generic::List_1_chainsaw::GmChain::Chain_;
class via::GameObject;
class via::render::Mesh;
class chainsaw::CustomManualMove;
#pragma pack(push, 1)
class chainsaw::GmChain : public chainsaw::GmBase {
public:
    class Chain : public chainsaw::AppObjectBase {
    public:
        via::GameObject* obj; // 0x10
    }; // Size: 0x18

    class Chain__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::Prefab* _TargetPrefab; // 0x80
    share::PrefabController* _PrefabCtrl; // 0x88
    int32_t _GenerateNum; // 0x90
    float _UnitLength; // 0x94
    System::Collections::Generic::List_1_chainsaw::GmChain::Chain_* _Chains; // 0x98
    via::GameObject* _Owner; // 0xa0
    via::render::Mesh* _OwnerMesh; // 0xa8
    via::vec3 _ErasePos; // 0xb0
    int32_t _Rno; // 0xcc
    int32_t _TargetIndex; // 0xd0
    char pad_d4[0xc];
}; // Size: 0xe0
#pragma pack(pop)
