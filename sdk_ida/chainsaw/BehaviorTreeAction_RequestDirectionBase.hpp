#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::NameHash;
class chainsaw::CharacterHeadUpdater;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_RequestDirectionBase : public chainsaw::BehaviorTreeActionBase {
public:
    System::Nullable_1_via::vec3_ Dir; // 0x20
    char pad_5c[0x4];
    float Intensity; // 0x60
    char pad_64[0x4];
    chainsaw::CharacterHeadUpdater* _HeadUpdater_k__BackingField; // 0x68
    int32_t _Direction; // 0x70
    char pad_74[0x4];
    chainsaw::NameHash* _CommandNameHash; // 0x78
    int32_t _Relative; // 0x80
    bool _AutoNaviStart; // 0x84
    bool _RequestNaviStart; // 0x85
    char pad_86[0xa];
}; // Size: 0x90
#pragma pack(pop)
