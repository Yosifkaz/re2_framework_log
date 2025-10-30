#pragma once
#include "..\via\physics\RequestSetColliderUserData.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::NpcControlAreaUserData : public via::physics::RequestSetColliderUserData {
public:
    System::String* _Key; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
