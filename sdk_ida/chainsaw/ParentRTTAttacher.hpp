#pragma once
#include ".\AppBehaviorBase.hpp"
class System::String;
class via::render::RenderTargetTextureResourceHolder;
class via::render::Stamp;
class via::render::Mesh;
class via::render::RenderTargetOperator;
#pragma pack(push, 1)
class chainsaw::ParentRTTAttacher : public chainsaw::AppBehaviorBase {
public:
    via::render::Stamp* StampComp; // 0x50
    via::render::Mesh* MeshComp; // 0x58
    bool _IsRTTSet_k__BackingField; // 0x60
    char pad_61[0x7];
    System::String* _ParentObjectName; // 0x68
    via::render::RenderTargetTextureResourceHolder* useRTT; // 0x70
    via::render::RenderTargetOperator* renderTargetOperatorComp; // 0x78
}; // Size: 0x80
#pragma pack(pop)
