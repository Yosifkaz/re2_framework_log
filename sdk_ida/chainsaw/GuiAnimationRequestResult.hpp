#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::GuiAnimationRequestResult : public via::clr::ManagedObject {
public:
    int32_t Reason; // 0x10
    int32_t CurrType; // 0x14
    int32_t OverwriteType; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
