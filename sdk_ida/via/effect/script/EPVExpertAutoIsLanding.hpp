#pragma once
#include "..\..\vec3.hpp"
#include "..\..\clr\ManagedObject.hpp"
#include ".\EPVExpertBase.hpp"
#include "..\..\motion\Tracks.hpp"
class System::Collections::Generic::Dictionary_2_via::effect::script::EPVExpertAutoIsLanding::CreatedKey_via::effe15272014425875801573;
class RequestOverwriteParam;
class AutoIsLandingElement;
class System::Collections::Generic::List_1_via::effect::script::EPVExpertAutoIsLanding::AutoIsLandingContainer_;
class System::Object;
class System::Collections::Generic::List_1_via::effect::script::EPVExpertAutoIsLanding::AutoIsLandingProc_;
class via::motion::Motion;
class System::String;
class via::GameObject;
class via::effect::script::EPVStandard;
class via::effect::script::CreatedEffectContainer;
class via::effect::script::EPVExpertAutoIsLanding;
class System::Collections::Generic::Dictionary_2_via::effect::script::EPVExpertAutoIsLanding::CreatedKey_via::effe1948398121680123499;
class System::Collections::Generic::List_1_System::UInt32_;
#pragma pack(push, 1)
class via::effect::script::EPVExpertAutoIsLanding : public via::effect::script::EPVExpertBase {
public:
    class AutoIsLandingContainer : public via::clr::ManagedObject {
    public:
        bool _IsDispose; // 0x10
        char pad_11[0x3];
        uint32_t _ElementId; // 0x14
        System::Collections::Generic::List_1_via::effect::script::EPVExpertAutoIsLanding::AutoIsLandingProc_* _ProcList; // 0x18
    }; // Size: 0x20

    class AutoIsLandingContainer__ {
    }; // Size: 0x0

    class CreatedKey : public via::clr::ManagedObject {
    public:
        uint32_t _element_id; // 0x10
        uint32_t _track_no; // 0x14
    }; // Size: 0x18

    class CreatedKey__ {
    }; // Size: 0x0

    class RangeRequestInfo : public via::clr::ManagedObject {
    public:
        via::effect::script::EPVExpertAutoIsLanding::AutoIsLandingContainer* _Container; // 0x10
        uint32_t _ElementId; // 0x18
        bool _IsRequest; // 0x1c
        char pad_1d[0x3];
        uint32_t _TrackNo; // 0x20
        char pad_24[0x4];
        via::effect::script::EffectManager::RequestOverwriteParam* OWParam; // 0x28
    }; // Size: 0x30

    class RangeRequestInfo__ {
    }; // Size: 0x0

    class EPVExpertAutoIsLandingRangeTrack : public via::motion::Tracks {
    public:
        uint32_t ElementId; // 0x10
        char pad_14[0xc];
        via::vec3 Offset; // 0x20
        char pad_3c[0x4];
        via::vec3 Scale; // 0x40
        char pad_5c[0x4];
        via::vec3 OffsetRandom; // 0x60
        char pad_7c[0x4];
        float ScaleRandom; // 0x80
        char pad_84[0xc];
    }; // Size: 0x90

    class AutoIsLandingProc : public via::clr::ManagedObject {
    public:
        class _getElement_d__16 {
        public:
            char pad_0[0x10];
            int32_t __1__state; // 0x10
            char pad_14[0x4];
            via::effect::script::EPVExpertAutoIsLandingData::AutoIsLandingElement* __2__current; // 0x18
            int32_t __l__initialThreadId; // 0x20
            char pad_24[0x4];
            via::effect::script::EPVExpertAutoIsLandingData::AutoIsLandingElement* elem; // 0x28
            via::effect::script::EPVExpertAutoIsLandingData::AutoIsLandingElement* __3__elem; // 0x30
        }; // Size: 0x38

        System::String* MaterialGroupName; // 0x10
        uint32_t MaterialId; // 0x18
        float IntervalTimer; // 0x1c
        via::GameObject* Owner; // 0x20
        via::effect::script::EPVStandard* Standard; // 0x28
        via::effect::script::CreatedEffectContainer* Container; // 0x30
        via::effect::script::EPVExpertAutoIsLandingData::AutoIsLandingElement* Element; // 0x38
        via::effect::script::EffectManager::RequestOverwriteParam* OWParam; // 0x40
    }; // Size: 0x48

    class AutoIsLandingProc__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class _getElements_d__30 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        via::effect::script::EPVExpertAutoIsLandingData::AutoIsLandingElement* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        via::effect::script::EPVExpertAutoIsLanding* __4__this; // 0x28
        uint32_t element_id; // 0x30
        uint32_t __3__element_id; // 0x34
        uint32_t _i_5__2; // 0x38
        uint32_t _j_5__3; // 0x3c
    }; // Size: 0x40

    via::effect::script::EPVStandard* cpStandard; // 0x68
    System::Object* LockForCreateProvider; // 0x70
    via::motion::Motion* cpMotion; // 0x78
    System::Collections::Generic::List_1_via::effect::script::EPVExpertAutoIsLanding::AutoIsLandingContainer_* ContainerList; // 0x80
    System::Collections::Generic::Dictionary_2_via::effect::script::EPVExpertAutoIsLanding::CreatedKey_via::effe15272014425875801573* EffectDic; // 0x88
    bool isDestoryProcess; // 0x90
    char pad_91[0x7];
    System::Collections::Generic::Dictionary_2_via::effect::script::EPVExpertAutoIsLanding::CreatedKey_via::effe1948398121680123499* RangeRequestInfoDic; // 0x98
    System::Collections::Generic::List_1_System::UInt32_* IgnoreSequenceMotions; // 0xa0
    via::effect::script::EPVExpertAutoIsLanding::EPVExpertAutoIsLandingRangeTrack* RangeTrack; // 0xa8
    System::Object* DicLockObject; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)
