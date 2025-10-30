#pragma once
#include ".\AppBehaviorBase.hpp"
class via::GameObject;
class System::Collections::Generic::List_1_via::render::Mesh_;
#pragma pack(push, 1)
class chainsaw::GimmickStreamingTextureController : public chainsaw::AppBehaviorBase {
public:
    bool _MeshSearchComplete; // 0x50
    bool _CurrentHighPriority; // 0x51
    bool _RequestedHighPriority; // 0x52
    char pad_53[0x5];
    System::Collections::Generic::List_1_via::render::Mesh_* _MeshList; // 0x58
    via::GameObject* _DummyGameObject; // 0x60
    bool _IsEvent; // 0x68
    char pad_69[0x7];
}; // Size: 0x70
#pragma pack(pop)
