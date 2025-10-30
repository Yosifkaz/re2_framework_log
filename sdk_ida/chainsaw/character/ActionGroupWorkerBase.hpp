#pragma once
#include "..\AppObjectBase.hpp"
class chainsaw::character::ActionGroup;
#pragma pack(push, 1)
class chainsaw::character::ActionGroupWorkerBase : public chainsaw::AppObjectBase {
public:
    chainsaw::character::ActionGroup* _ActionGroup_k__BackingField; // 0x10
    float _EvaluationTimer_k__BackingField; // 0x18
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)
