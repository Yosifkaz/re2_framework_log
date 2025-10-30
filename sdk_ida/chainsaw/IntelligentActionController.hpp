#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::Npc::IntelligentAction::Execute__;
class chainsaw::PartnerHeadUpdater;
class chainsaw::Npc::IntelligentAction::ActionExecuteState__;
class System::Collections::Generic::IReadOnlyDictionary_2_chainsaw::IntelligentActionType_chainsaw::Intelligent7898548801058134834;
class System::Collections::Generic::List_1_chainsaw::IIntelligentActionCognition_;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::IntelligentActionController : public chainsaw::AppBehaviorBase {
public:
    chainsaw::Npc::IntelligentAction::Execute__* _ExecuteActionArray; // 0x50
    chainsaw::Npc::IntelligentAction::ActionExecuteState__* _ExecuteStateArray; // 0x58
    chainsaw::PartnerHeadUpdater* _PartnerHead; // 0x60
    System::Collections::Generic::IReadOnlyDictionary_2_chainsaw::IntelligentActionType_chainsaw::Intelligent7898548801058134834* _ActionPropertyTable; // 0x68
    via::threading::SimpleReaderWriterLock* _CognitionLock; // 0x70
    System::Collections::Generic::List_1_chainsaw::IIntelligentActionCognition_* _CognitionList; // 0x78
}; // Size: 0x80
#pragma pack(pop)
