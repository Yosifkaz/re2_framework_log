#pragma once
#include "..\via\motion\Tracks.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::SequenceController;
class via::motion::Motion;
class System::Type;
class System::Collections::Generic::List_1_chainsaw::SequenceController::BaseTracks_;
class chainsaw::MotionEventMediator;
class System::Action_1_System::UInt32_;
#pragma pack(push, 1)
class chainsaw::SequenceController : public chainsaw::AppBehaviorBase {
public:
    class BaseTracks : public via::motion::Tracks {
    public:
        class Subtracks__ {
        }; // Size: 0x0

        class Subtracks : public System::Enum {
        public:
            uint32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _layerIndex_k__BackingField; // 0x10
        int32_t _trackGetIndex_k__BackingField; // 0x14
        float _nodeWeight_k__BackingField; // 0x18
        int32_t _trackGetWeightType_k__BackingField; // 0x1c
    }; // Size: 0x20

    class BaseTracks__ {
    }; // Size: 0x0

    class FilterPage : public via::clr::ManagedObject {
    public:
        uint32_t Value; // 0x10
        uint32_t DefaultValue; // 0x14
    }; // Size: 0x18

    class ICheckActiveTracks_1__TracksEnum__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=18309557309858955189 {
                }; // Size: 0x0

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class ICheckActiveTracks_1_chainsaw {
    public:
        class SequenceController {
        public:
            class BaseTracks {
            public:
                class Subtracks_ {
                }; // Size: 0x0

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class ICheckActiveTracks_1___0_ {
    }; // Size: 0x0

    class __c__DisplayClass32_0 {
    public:
        char pad_0[0x10];
        chainsaw::SequenceController::BaseTracks* tracks; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass33_0 {
    public:
        char pad_0[0x10];
        System::Type* type; // 0x10
        int32_t layerIndex; // 0x18
    }; // Size: 0x1c

    class __c__DisplayClass34_0_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutra8547024486639646600 {
                public:
                    int32_t layerIndex; // 0x0
                }; // Size: 0x4

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class __c__DisplayClass34_0_1___0_ {
    public:
        int32_t layerIndex; // 0x0
    }; // Size: 0x4

    class GetWeightTypeEnum__ {
    }; // Size: 0x0

    class FilterPageNo__ {
    }; // Size: 0x0

    class GetWeightTypeEnum : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FilterPageNo : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::SequenceController::BaseTracks_* TracksList; // 0x50
    chainsaw::MotionEventMediator* _MotionEventMediator; // 0x58
    bool IsUseParentFilterValue; // 0x60
    char pad_61[0x7];
    chainsaw::SequenceController::FilterPage* _FilterPage1; // 0x68
    chainsaw::SequenceController::FilterPage* _FilterPage2; // 0x70
    chainsaw::SequenceController::FilterPage* _FilterPage3; // 0x78
    via::motion::Motion* _cachedMotion_k__BackingField; // 0x80
    chainsaw::SequenceController* _cachedParentSeqCtrl_k__BackingField; // 0x88
    System::Action_1_System::UInt32_* sequenceUpdateEvent; // 0x90
}; // Size: 0x98
#pragma pack(pop)
