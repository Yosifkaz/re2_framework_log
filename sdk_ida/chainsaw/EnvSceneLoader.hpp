#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::EnvSceneController__;
class System::Nullable_1__chainsaw::EnvSceneStatus__mscorlib__Version=1::_0::_0::_0__Culture=neutral__PublicKeyTok5447349523804335442;
#pragma pack(push, 1)
class chainsaw::EnvSceneLoader : public chainsaw::AppObjectBase {
public:
    int32_t _Stage_k__BackingField; // 0x10
    int32_t _TargetStatus_k__BackingField; // 0x14
    chainsaw::EnvSceneController__* RefControllerCollection; // 0x18
    int32_t ControllerCount; // 0x20
    char pad_24[0x4];
    System::Nullable_1__chainsaw::EnvSceneStatus__mscorlib__Version=1::_0::_0::_0__Culture=neutral__PublicKeyTok5447349523804335442* RequestedStatus; // 0x28
}; // Size: 0x30
#pragma pack(pop)
