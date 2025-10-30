#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::ContextID;
class System::String;
class System::Int32__;
class via::AnimationCurve;
class via::GameObject;
class System::Collections::Generic::Dictionary_2_chainsaw::GmJetSki_chainsaw::GlJetSkiCameraLookAtArea::ContactI152210594519040227;
#pragma pack(push, 1)
class chainsaw::GlJetSkiCameraLookAtArea : public chainsaw::AppBehaviorBase {
public:
    class ContactInfo : public via::clr::ManagedObject {
    public:
        int32_t Counter; // 0x10
        bool Enabled; // 0x14
        char pad_15[0x3];
    }; // Size: 0x18

    class ContactInfo__ {
    }; // Size: 0x0

    class LookAtType__ {
    }; // Size: 0x0

    class LookAtType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _LookAtMode; // 0x50
    char pad_54[0x4];
    chainsaw::ContextID* _TargetContext; // 0x58
    System::String* _ChildObjectPath; // 0x60
    char pad_68[0x8];
    via::vec3 _OffsetPosition; // 0x70
    char pad_8c[0x4];
    via::AnimationCurve* _WaterHeightOffsetCurve; // 0x90
    System::Int32__* _ActiveCourseSetIndices; // 0x98
    via::GameObject* _CacheGameObject; // 0xa0
    System::Collections::Generic::Dictionary_2_chainsaw::GmJetSki_chainsaw::GlJetSkiCameraLookAtArea::ContactI152210594519040227* _RegisteredJetSki; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)
