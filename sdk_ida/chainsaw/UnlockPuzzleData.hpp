#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class System::Collections::Generic::List_1_chainsaw::UnlockPuzzleData::PieceObj_;
class System::Collections::Generic::Dictionary_2_chainsaw::UnlockPuzzleData::WidthLineObj::WidthDirection_chains13803736882837382458;
class System::Collections::Generic::List_1_chainsaw::UnlockPuzzleData::BaseObj_;
class System::Collections::Generic::Dictionary_2_chainsaw::UnlockPuzzleData::HeightLineObj::HeightDirection_chai13427134552674647921;
class System::Collections::Generic::Dictionary_2_chainsaw::UnlockPuzzleData::LineObj::LinkDirection_chainsaw::Unl13900322715640063633;
class System::Collections::Generic::Dictionary_2_chainsaw::UnlockPuzzleData::PieceObj::Direction_chainsaw::Unlock3203120080388171410;
class System::Collections::Generic::List_1_chainsaw::UnlockPuzzleData::HeightLineObj_;
class via::gui::Panel;
class System::Collections::Generic::List_1_chainsaw::UnlockPuzzleData::ItemOct_;
class System::Collections::Generic::List_1_chainsaw::UnlockPuzzleData::WidthLineObj_;
class System::Collections::Generic::List_1_chainsaw::UnlockPuzzleData::LineObj_;
#pragma pack(push, 1)
class chainsaw::UnlockPuzzleData : public chainsaw::AppUserdataBase {
public:
    class HeightLineObj : public chainsaw::UnlockPuzzleData::BaseObj {
    public:
        class HeightDirection__ {
        }; // Size: 0x0

        class State__ {
        }; // Size: 0x0

        class HeightDirection : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class State : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_11[0x7];
        System::Collections::Generic::Dictionary_2_chainsaw::UnlockPuzzleData::HeightLineObj::HeightDirection_chai13427134552674647921* links; // 0x18
        System::Collections::Generic::Dictionary_2_chainsaw::UnlockPuzzleData::HeightLineObj::HeightDirection_chai13427134552674647921* _LinkedDictionary; // 0x20
        int32_t state; // 0x28
        char pad_2c[0x4];
        System::String* _Name; // 0x30
    }; // Size: 0x38

    class BaseObj : public chainsaw::AppObjectBase {
    public:
        bool _IsValid; // 0x10
    }; // Size: 0x11

    class BaseObj__ {
    }; // Size: 0x0

    class HeightLineObj__ {
    }; // Size: 0x0

    class WidthLineObj : public chainsaw::UnlockPuzzleData::BaseObj {
    public:
        class WidthDirection__ {
        }; // Size: 0x0

        class State__ {
        }; // Size: 0x0

        class WidthDirection : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class State : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_11[0x7];
        System::Collections::Generic::List_1_chainsaw::UnlockPuzzleData::BaseObj_* links; // 0x18
        System::Collections::Generic::Dictionary_2_chainsaw::UnlockPuzzleData::WidthLineObj::WidthDirection_chains13803736882837382458* _LinkedDictionary; // 0x20
        int32_t state; // 0x28
        char pad_2c[0x4];
        System::String* _DebugName; // 0x30
    }; // Size: 0x38

    class WidthLineObj__ {
    }; // Size: 0x0

    class HeightAndWidthItem : public chainsaw::AppObjectBase {
    public:
        class CenterPowerNode : public chainsaw::AppObjectBase {
        public:
            class CenterPowerNodeState__ {
            }; // Size: 0x0

            class CenterPowerNodeState : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

            System::Collections::Generic::List_1_chainsaw::UnlockPuzzleData::HeightLineObj_* links; // 0x10
            int32_t _State; // 0x18
            char pad_1c[0x4];
            via::gui::Panel* _Panel; // 0x20
        }; // Size: 0x28

        chainsaw::UnlockPuzzleData::HeightAndWidthItem::CenterPowerNode* _CenterPowerNode; // 0x10
        System::Collections::Generic::List_1_chainsaw::UnlockPuzzleData::HeightLineObj_* _HeightLines; // 0x18
        System::Collections::Generic::List_1_chainsaw::UnlockPuzzleData::WidthLineObj_* _WidthLines; // 0x20
    }; // Size: 0x28

    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _Difficult; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1_chainsaw::UnlockPuzzleData::ItemOct_* _Items; // 0x18
        chainsaw::UnlockPuzzleData::HeightAndWidthItem* _HeightAndWidthItem; // 0x20
    }; // Size: 0x28

    class LineObj : public chainsaw::UnlockPuzzleData::BaseObj {
    public:
        class LinkDirection__ {
        }; // Size: 0x0

        class PowerNode : public chainsaw::AppObjectBase {
        public:
            class PowerNodeState__ {
            }; // Size: 0x0

            class PowerNodeState : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

            via::gui::Panel* _Panel; // 0x10
            int32_t _PowerNodeState; // 0x18
            char pad_1c[0x4];
        }; // Size: 0x20

        class LineState__ {
        }; // Size: 0x0

        class LinkDirection : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class LineState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_11[0x7];
        System::Collections::Generic::Dictionary_2_chainsaw::UnlockPuzzleData::LineObj::LinkDirection_chainsaw::Unl13900322715640063633* _LinkedDictionary; // 0x18
        chainsaw::UnlockPuzzleData::LineObj::PowerNode* powerNode; // 0x20
        int32_t state; // 0x28
        char pad_2c[0x4];
        System::String* _DebugName; // 0x30
        bool _IsEven; // 0x38
        char pad_39[0x7];
    }; // Size: 0x40

    class LineObj__ {
    }; // Size: 0x0

    class PieceObj : public chainsaw::UnlockPuzzleData::BaseObj {
    public:
        class Direction__ {
        }; // Size: 0x0

        class NodeShape__ {
        }; // Size: 0x0

        class NodeRoundState__ {
        }; // Size: 0x0

        class NodeColor__ {
        }; // Size: 0x0

        class Direction : public System::Enum {
        public:
            uint32_t value__; // 0x10
        }; // Size: 0x14

        class NodeShape : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class NodeColor : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class NodeRoundState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_11[0x7];
        System::Collections::Generic::Dictionary_2_chainsaw::UnlockPuzzleData::PieceObj::Direction_chainsaw::Unlock3203120080388171410* _LinkedDictionary; // 0x18
        System::Collections::Generic::Dictionary_2_chainsaw::UnlockPuzzleData::PieceObj::Direction_chainsaw::Unlock3203120080388171410* links; // 0x20
        int32_t _NodeShape; // 0x28
        int32_t _NodeRoundState; // 0x2c
        int32_t _NodeColor; // 0x30
        uint32_t _Direction; // 0x34
        System::String* _DebugName; // 0x38
    }; // Size: 0x40

    class PieceObj__ {
    }; // Size: 0x0

    class ItemOct : public chainsaw::AppObjectBase {
    public:
        class PowerNode : public chainsaw::AppObjectBase {
        public:
            class PowerNodeState__ {
            }; // Size: 0x0

            class PowerNodeState : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

            via::gui::Panel* _Panel; // 0x10
            int32_t _PowerNodeState; // 0x18
            char pad_1c[0x4];
        }; // Size: 0x20

        System::Collections::Generic::List_1_chainsaw::UnlockPuzzleData::LineObj_* _Lines; // 0x10
        System::Collections::Generic::List_1_chainsaw::UnlockPuzzleData::PieceObj_* _Pieces; // 0x18
    }; // Size: 0x20

    class ItemOct__ {
    }; // Size: 0x0

    chainsaw::UnlockPuzzleData::Data* _Setting; // 0x20
}; // Size: 0x28
#pragma pack(pop)
