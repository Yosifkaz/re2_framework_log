#pragma once
#include ".\AppObjectBase.hpp"
class via::threading::SimpleReaderWriterLock;
class System::Collections::Generic::List_1__chainsaw::Npc::IntelligentAction::Execute__mscorlib__Version=1::_0::_0::_0656757834187053906;
class chainsaw::Npc::IntelligentAction::Request;
class chainsaw::IIntelligentActionCognitionIntegrator;
class System::Predicate_1_chainsaw::Npc::IntelligentAction::Execute_;
#pragma pack(push, 1)
class chainsaw::IntelligentActionStandardCognition : public chainsaw::AppObjectBase {
public:
    class __c__DisplayClass4_0 {
    public:
        char pad_0[0x10];
        chainsaw::Npc::IntelligentAction::Request* request; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass5_0 {
    public:
        char pad_0[0x10];
        chainsaw::Npc::IntelligentAction::Request* request; // 0x10
        System::Predicate_1_chainsaw::Npc::IntelligentAction::Execute_* __9__0; // 0x18
    }; // Size: 0x20

    System::Collections::Generic::List_1__chainsaw::Npc::IntelligentAction::Execute__mscorlib__Version=1::_0::_0::_0656757834187053906* _RequestedActionCollection; // 0x10
    via::threading::SimpleReaderWriterLock* _RequestedActionLock; // 0x18
    chainsaw::IIntelligentActionCognitionIntegrator* _RefIntegrator; // 0x20
}; // Size: 0x28
#pragma pack(pop)
