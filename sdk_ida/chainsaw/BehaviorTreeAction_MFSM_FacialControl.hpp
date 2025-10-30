#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::Facial;
class System::String;
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_FacialControl : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::Facial* _NewFacialController_k__BackingField; // 0x20
    bool _IsAngry_k__BackingField; // 0x28
    char pad_29[0x7];
    System::String* _PartsKeyName; // 0x30
    uint32_t _PartsKeyHash; // 0x38
    bool _EnableActionFace; // 0x3c
    char pad_3d[0x3];
    chainsaw::NameHash* _ActionFace; // 0x40
}; // Size: 0x48
#pragma pack(pop)
