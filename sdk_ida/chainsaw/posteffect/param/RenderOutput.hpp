#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::posteffect::param::RenderOutput : public via::clr::ManagedObject {
public:
    char pad_10[0x10];
    bool _Cutscene; // 0x20
}; // Size: 0x21
#pragma pack(pop)
