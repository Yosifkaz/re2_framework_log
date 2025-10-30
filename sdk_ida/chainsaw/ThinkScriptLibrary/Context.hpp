#pragma once
#include "..\CommandScriptLibrary\Context.hpp"
class chainsaw::PartnerHeadUpdater;
class via::GameObject;
class System::Collections::Generic::List_1_chainsaw::IntelligentActionType_;
#pragma pack(push, 1)
class chainsaw::ThinkScriptLibrary::Context : public chainsaw::CommandScriptLibrary::Context {
public:
    chainsaw::PartnerHeadUpdater* _HeadUpdater_k__BackingField; // 0x98
    System::Collections::Generic::List_1_chainsaw::IntelligentActionType_* RequestActionType; // 0xa0
    bool _WaitActionEnd_k__BackingField; // 0xa8
    bool _ForbitActionCancel_k__BackingField; // 0xa9
    char pad_aa[0x6];
    via::GameObject* _TestTargetObj_k__BackingField; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)
