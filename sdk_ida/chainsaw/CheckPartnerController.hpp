#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\CheckCanCall.hpp"
class chainsaw::PartnerControlParamHolder;
#pragma pack(push, 1)
class chainsaw::CheckPartnerController : public chainsaw::CheckCanCall {
public:
    via::GameObjectRef _PartnerController; // 0x10
}; // Size: 0x40
#pragma pack(pop)
