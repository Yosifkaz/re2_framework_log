#pragma once
#include "..\via\Point.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class via::Joint;
class via::GameObject;
class via::gui::Text;
class System::String;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::DefeatAddInfoGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        via::GameObject* Target; // 0x10
        via::Joint* TargetJoint; // 0x18
        via::vec3 Offset; // 0x20
        char pad_3c[0x14];
        int32_t IntValue; // 0x50
        float FloatValue; // 0x54
        int32_t OffsetID; // 0x58
        char pad_5c[0x10];
    }; // Size: 0x6c

    class ValueType__ {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class Direction__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ValueType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Direction : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    bool _NeedCheckDistance_k__BackingField; // 0x1ec
    char pad_1ed[0x3];
    float _EllipseHight_k__BackingField; // 0x1f0
    float _EllipseWidth_k__BackingField; // 0x1f4
    via::Point _CenterPoint; // 0x1f8
    System::Guid _MessageValue; // 0x210
    via::gui::Panel* _Main; // 0x230
    via::gui::Panel* _PanelPosition; // 0x238
    via::gui::Panel* _PanelResize; // 0x240
    via::gui::Panel* _PanelValue; // 0x248
    via::gui::Text* _TextValue; // 0x250
    via::gui::Panel* _PanelIncrease; // 0x258
    via::gui::Panel* _PanelEndCheck; // 0x260
}; // Size: 0x268
#pragma pack(pop)
