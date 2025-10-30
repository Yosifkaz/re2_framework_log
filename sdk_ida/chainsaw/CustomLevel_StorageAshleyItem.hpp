#pragma once
#include ".\AppBehaviorBase.hpp"
class System::String;
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::CustomLevel_StorageAshleyItem : public chainsaw::AppBehaviorBase {
public:
    System::String* _TriggerUniqueName; // 0x50
    chainsaw::ContextID* _DropAshleyItem; // 0x58
}; // Size: 0x60
#pragma pack(pop)
