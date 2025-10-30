#pragma once
#include ".\PlayerLightController.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
class System::Collections::Generic::List_1_chainsaw::HandLightZoneParam_;
class chainsaw::SpotLightParam;
class chainsaw::MainCameraController;
class chainsaw::HandLightZoneParam;
#pragma pack(push, 1)
class chainsaw::AssistLightController : public chainsaw::PlayerLightController {
public:
    via::vec3 _PosOffSetFromCamera; // 0x80
    char pad_9c[0x4];
    chainsaw::MainCameraController* _MainCameraControllerRef; // 0xa0
    System::Collections::Generic::List_1_chainsaw::HandLightZoneParam_* _OverlappedList; // 0xa8
    chainsaw::HandLightZoneParam* _Owner; // 0xb0
    float _BlendTime; // 0xb8
    char pad_bc[0x4];
    chainsaw::SpotLightParam* _DefaultParam; // 0xc0
    chainsaw::SpotLightParam* _ZoneParam; // 0xc8
    bool _IsRequestOverride; // 0xd0
    char pad_d1[0x3];
    int32_t _CurrentOverridePriority; // 0xd4
    bool _IsFadeOn; // 0xd8
    char pad_d9[0x7];
    chainsaw::SpotLightParam* _OffParameter; // 0xe0
    chainsaw::SpotLightParam* _AdditionalDefaultParam; // 0xe8
    chainsaw::SpotLightParam* _AdditionalZoneParam; // 0xf0
    chainsaw::SpotLightParam* _AdditionalOffParameter; // 0xf8
}; // Size: 0x100
#pragma pack(pop)
