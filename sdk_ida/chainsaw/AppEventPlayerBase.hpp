#pragma once
#include ".\AppEventObjectBase.hpp"
class Identifier;
class System::Action;
class Identifier__;
class System::Action_2_chainsaw::AppEventDefine::Identifier_chainsaw::AppEventDefine::RequestType_;
#pragma pack(push, 1)
class chainsaw::AppEventPlayerBase : public chainsaw::AppEventObjectBase {
public:
    int32_t _Rank_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::AppEventDefine::Identifier* _Identifier_k__BackingField; // 0x18
    chainsaw::AppEventDefine::Identifier__* _FollowIdentifierList_k__BackingField; // 0x20
    System::Action* _DoneRequestAction_k__BackingField; // 0x28
    System::Action_2_chainsaw::AppEventDefine::Identifier_chainsaw::AppEventDefine::RequestType_* _DoneFollowedEventRequestAction_k__BackingField; // 0x30
    System::Action* _PlayAction_k__BackingField; // 0x38
    System::Action* _SkipCompletedFadeOutAction_k__BackingField; // 0x40
}; // Size: 0x48
#pragma pack(pop)
