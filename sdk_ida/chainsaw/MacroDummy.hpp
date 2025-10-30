#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::MacroDummy : public chainsaw::AppObjectBase {
public:
    int32_t _ContextID_SceneKindDummy; // 0x10
    int32_t _CustomContext_KindDummy; // 0x14
    int32_t _CustomContext_LevelGroupDummy; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
