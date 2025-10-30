#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::GimmickActorCharacterDefine : public via::clr::ManagedObject {
public:
    class OccupyUnlockParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* User; // 0x10
        chainsaw::ContextID* Target; // 0x18
    }; // Size: 0x20

    class OccupiedEventIndex__ {
    }; // Size: 0x0

    class OccupiedEventIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
