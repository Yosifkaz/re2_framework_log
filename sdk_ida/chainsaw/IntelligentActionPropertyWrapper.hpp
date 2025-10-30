#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::IntelligentActionProperty;
class System::Collections::Generic::HashSet_1_chainsaw::IntelligentActionType_;
#pragma pack(push, 1)
class chainsaw::IntelligentActionPropertyWrapper : public chainsaw::AppObjectBase {
public:
    chainsaw::IntelligentActionProperty* _Property; // 0x10
    System::Collections::Generic::HashSet_1_chainsaw::IntelligentActionType_* _InhibitActionHashSet; // 0x18
    System::Collections::Generic::HashSet_1_chainsaw::IntelligentActionType_* _SameActionHashSet; // 0x20
}; // Size: 0x28
#pragma pack(pop)
