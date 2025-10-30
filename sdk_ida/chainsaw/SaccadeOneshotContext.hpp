#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::SaccadeOneshotRequest;
class chainsaw::SaccadeParam;
#pragma pack(push, 1)
class chainsaw::SaccadeOneshotContext : public via::clr::ManagedObject {
public:
    chainsaw::SaccadeOneshotRequest* Request; // 0x10
    float _DelayTimer; // 0x18
    float _SpanTimer; // 0x1c
    chainsaw::SaccadeParam* _Param; // 0x20
}; // Size: 0x28
#pragma pack(pop)
