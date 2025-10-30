#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::VariableColliderShape__;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::CharacterArea::AreaNode_;
#pragma pack(push, 1)
class chainsaw::CharacterArea : public chainsaw::AppBehaviorBase {
public:
    class AreaNode : public via::clr::ManagedObject {
    public:
        uint32_t _KeyNameHash; // 0x10
        char pad_14[0x4];
        chainsaw::VariableColliderShape__* _Area; // 0x18
    }; // Size: 0x20

    class AreaNode__ {
    }; // Size: 0x0

    chainsaw::CharacterArea::AreaNode__* _AreaNodes; // 0x50
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::CharacterArea::AreaNode_* _AreaNodeDict_k__BackingField; // 0x58
}; // Size: 0x60
#pragma pack(pop)
