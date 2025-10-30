#pragma once
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::SaccadeParam : public via::clr::ManagedObject {
public:
    float HorizontalL; // 0x10
    float VerticalL; // 0x14
    float HorizontalR; // 0x18
    float VerticalR; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
