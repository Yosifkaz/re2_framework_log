#pragma once
#include "..\via\clr\ManagedObject.hpp"
class System::Action;
#pragma pack(push, 1)
class chainsaw::SoundUpdateTimer : public via::clr::ManagedObject {
public:
    System::Action* OnExecute; // 0x10
    float _Time; // 0x18
    float _ElapsedTime; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
