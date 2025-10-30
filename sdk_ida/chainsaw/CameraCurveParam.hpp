#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class System::String;
class via::AnimationCurve;
class chainsaw::CameraCustomCurveUserData;
#pragma pack(push, 1)
class chainsaw::CameraCurveParam : public via::clr::ManagedObject {
public:
    class Type__ {
    }; // Size: 0x0

    class Type : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _AssignType; // 0x10
    int32_t _PresetCurveType; // 0x14
    via::AnimationCurve* _AnimationCurve; // 0x18
    chainsaw::CameraCustomCurveUserData* _UserDataCurve; // 0x20
    System::String* _CurveUserDataKey; // 0x28
}; // Size: 0x30
#pragma pack(pop)
