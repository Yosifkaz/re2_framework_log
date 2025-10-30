#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
class via::GameObject;
class System::Collections::Generic::List_1_chainsaw::character::ch1c0z0::Ch1c0TargetDistChecker::DistData_;
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::Ch1c0TargetDistChecker : public chainsaw::AppObjectBase {
public:
    class DistData : public via::clr::ManagedObject {
    public:
        int32_t _TargetCharacterID_k__BackingField; // 0x10
        char pad_14[0x4];
        via::GameObject* _TargetObj_k__BackingField; // 0x18
        via::vec3 _TargetPos_k__BackingField; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class DistData__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::character::ch1c0z0::Ch1c0TargetDistChecker::DistData_* _DataList; // 0x10
    int32_t queryRequestID; // 0x18
    uint32_t updateFrameOffset; // 0x1c
    uint32_t updateSpan; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
