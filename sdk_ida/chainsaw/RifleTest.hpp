#pragma once
#include ".\AppBehaviorBase.hpp"
class via::render::Mesh;
class chainsaw::ScopeController;
#pragma pack(push, 1)
class chainsaw::RifleTest : public chainsaw::AppBehaviorBase {
public:
    via::render::Mesh* _Mesh; // 0x50
    chainsaw::ScopeController* _ScopeCtrl; // 0x58
}; // Size: 0x60
#pragma pack(pop)
