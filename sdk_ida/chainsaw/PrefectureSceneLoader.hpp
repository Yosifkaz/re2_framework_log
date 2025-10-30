#pragma once
#include "..\via\clr\ManagedObject.hpp"
class System::Nullable_1__chainsaw::EnvSceneStatus__mscorlib__Version=1::_0::_0::_0__Culture=neutral__PublicKeyTok5447349523804335442;
class chainsaw::PrefectureSceneController;
#pragma pack(push, 1)
class chainsaw::PrefectureSceneLoader : public via::clr::ManagedObject {
public:
    int32_t StatusLayerCount; // 0x10
    int32_t _Prefecture_k__BackingField; // 0x14
    int32_t _TargetStatus_k__BackingField; // 0x18
    char pad_1c[0x4];
    System::Nullable_1__chainsaw::EnvSceneStatus__mscorlib__Version=1::_0::_0::_0__Culture=neutral__PublicKeyTok5447349523804335442* RequestedStatus; // 0x20
    chainsaw::PrefectureSceneController* _RefController_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
