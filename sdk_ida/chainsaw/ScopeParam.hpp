#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
class System::Single__;
#pragma pack(push, 1)
class chainsaw::ScopeParam : public via::clr::ManagedObject {
public:
    float _FOVMin; // 0x10
    float _FOVMax; // 0x14
    char pad_18[0x8];
    via::vec3 _CameraOffSet; // 0x20
    char pad_3c[0x4];
    System::String* CameraJoint; // 0x40
    System::Single__* _Rates; // 0x48
}; // Size: 0x50
#pragma pack(pop)
