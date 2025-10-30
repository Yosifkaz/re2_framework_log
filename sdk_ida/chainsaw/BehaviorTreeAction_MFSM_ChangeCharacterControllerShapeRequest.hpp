#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::CharacterControllerSupporter;
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_ChangeCharacterControllerShapeRequest : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::CharacterControllerSupporter* _CharacterControllerSupporter_k__BackingField; // 0x28
    bool _ChangeUpdateTimming; // 0x30
    char pad_31[0x7];
    chainsaw::NameHash* _Key; // 0x38
    bool _InitUpdateTimming; // 0x40
    char pad_41[0x7];
}; // Size: 0x48
#pragma pack(pop)
