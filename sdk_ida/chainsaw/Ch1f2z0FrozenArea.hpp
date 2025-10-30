#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\Ch1f2z0AreaBase.hpp"
class chainsaw::GimmickContext;
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::Ch1f2z0FrozenArea : public chainsaw::Ch1f2z0AreaBase {
public:
    class Area : public chainsaw::Ch1f2z0AreaBase::AreaBase {
    public:
        chainsaw::ContextID* _GimmickContextID; // 0x20
        chainsaw::GimmickContext* _GimmickContext_k__BackingField; // 0x28
        via::vec3 _Center; // 0x30
        char pad_4c[0x14];
    }; // Size: 0x60

    class Area__ {
    }; // Size: 0x0

    char pad_51[0x7];
    chainsaw::Ch1f2z0FrozenArea::Area__* _Areas; // 0x58
}; // Size: 0x60
#pragma pack(pop)
