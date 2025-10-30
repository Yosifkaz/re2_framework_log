#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::PlayerCameraParam;
class chainsaw::PlayerSubCameraParam;
class chainsaw::DampingParam;
#pragma pack(push, 1)
class chainsaw::PlayerCameraTransitionParam : public via::clr::ManagedObject {
public:
    chainsaw::PlayerCameraParam* _Param; // 0x10
    bool _IsSubParam; // 0x18
    char pad_19[0x7];
    chainsaw::PlayerSubCameraParam* _SubParam; // 0x20
    chainsaw::DampingParam* _Input; // 0x28
    bool _UseOutput; // 0x30
    char pad_31[0x7];
    chainsaw::DampingParam* _Output; // 0x38
    bool _IsUpdatePause; // 0x40
    char pad_41[0x3];
    float _IgnoreInputThreshold; // 0x44
}; // Size: 0x48
#pragma pack(pop)
