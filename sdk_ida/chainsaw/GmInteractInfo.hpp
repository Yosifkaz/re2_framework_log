#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::GmBase;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::GmInteractInfo : public chainsaw::AppObjectBase {
public:
    via::GameObject* _Owner_k__BackingField; // 0x10
    chainsaw::GmBase* _GmBase_k__BackingField; // 0x18
}; // Size: 0x20
#pragma pack(pop)
