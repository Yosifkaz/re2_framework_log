#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::IContextAccessor;
class chainsaw::NameHashList;
class System::Collections::Generic::HashSet_1_System::UInt32_;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeCondition_CheckInhibitAction : public chainsaw::BehaviorTreeConditionBase {
public:
    chainsaw::IContextAccessor* _ContextAccessor_k__BackingField; // 0x30
    int32_t _CollectType; // 0x38
    char pad_3c[0x4];
    chainsaw::NameHashList* _Actions; // 0x40
    System::Collections::Generic::HashSet_1_System::UInt32_* _Hashes; // 0x48
}; // Size: 0x50
#pragma pack(pop)
