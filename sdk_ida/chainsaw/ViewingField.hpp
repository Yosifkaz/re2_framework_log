#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::ViewingFieldParam;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::ViewingField : public chainsaw::AppObjectBase {
public:
    chainsaw::ViewingFieldParam* _FieldParam_k__BackingField; // 0x10
    via::GameObject* _GameObject_k__BackingField; // 0x18
}; // Size: 0x20
#pragma pack(pop)
