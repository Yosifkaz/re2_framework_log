#pragma once
#include "..\AppSingletonBase.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::MotionJackSupplierManager : public AppSingletonBase {
public:
    via::GameObject* _Root; // 0x10
    bool _RequestDeleteAll; // 0x18
    char pad_19[0x7];
}; // Size: 0x20
#pragma pack(pop)
