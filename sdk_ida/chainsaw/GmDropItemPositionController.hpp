#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_chainsaw::DropItem_;
class chainsaw::ContextID;
class chainsaw::GimmickCore;
class via::Joint;
class System::String;
#pragma pack(push, 1)
class chainsaw::GmDropItemPositionController : public chainsaw::AppBehaviorBase {
public:
    bool _DropItemFalldown_k__BackingField; // 0x50
    char pad_51[0x7];
    System::Collections::Generic::List_1_chainsaw::DropItem_* _DropItems; // 0x58
    via::Joint* _ItemJoint; // 0x60
    via::GameObjectRef Ref; // 0x68
    int32_t _Rno; // 0x98
    bool _AlwaysPickable; // 0x9c
    char pad_9d[0x3];
}; // Size: 0xa0
#pragma pack(pop)
