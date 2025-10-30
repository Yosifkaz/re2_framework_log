#pragma once
#include ".\AppEventObjectBase.hpp"
class System::Action;
class Identifier;
class Identifier__;
#pragma pack(push, 1)
class chainsaw::AppEventContextBase : public chainsaw::AppEventObjectBase {
public:
    int32_t _Rank_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::AppEventDefine::Identifier* _Identifier_k__BackingField; // 0x18
    chainsaw::AppEventDefine::Identifier__* _FollowIdentifierList_k__BackingField; // 0x20
    System::Action* _DoneRequestStatusAction_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
