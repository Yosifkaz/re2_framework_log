#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::ExecutionRequester;
class chainsaw::StageIdentifier;
class System::Action_2_chainsaw::StageIdentifier_chainsaw::StageIdentifier_;
#pragma pack(push, 1)
class chainsaw::StayAreaController : public chainsaw::AppBehaviorBase {
public:
    class UpdateFrequencyType__ {
    }; // Size: 0x0

    class UpdateFrequencyType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _ToBeObsoleted_k__BackingField; // 0x50
    char pad_51[0x7];
    chainsaw::StageIdentifier* _CurrentInfo; // 0x58
    chainsaw::StageIdentifier* _PreviousCurrentInfo; // 0x60
    chainsaw::StageIdentifier* _LastAvailableInfo; // 0x68
    chainsaw::StageIdentifier* _SpaceInfo; // 0x70
    chainsaw::StageIdentifier* _PreviousSpaceInfo; // 0x78
    chainsaw::StageIdentifier* _LastAvailableSpaceInfo; // 0x80
    chainsaw::StageIdentifier* _AssignInfo; // 0x88
    int32_t _UpdateFrequency; // 0x90
    bool _ConsiderLastResult; // 0x94
    bool _AutoDynamicSpaceUpdate; // 0x95
    char pad_96[0x2];
    float _RayAxisYOffset; // 0x98
    float _RayStartOffset; // 0x9c
    float _RayEndOffset; // 0xa0
    float _AutoUpdateThreshold; // 0xa4
    bool UpdateAreaInfoForce; // 0xa8
    char pad_a9[0x7];
    chainsaw::ExecutionRequester* _ExecutionRequester; // 0xb0
    char pad_b8[0x8];
    via::vec3 LastUpdatePosition; // 0xc0
    char pad_dc[0x4];
    System::Action_2_chainsaw::StageIdentifier_chainsaw::StageIdentifier_* OnChangedDynamicSpaceID; // 0xe0
    char pad_e8[0x8];
}; // Size: 0xf0
#pragma pack(pop)
