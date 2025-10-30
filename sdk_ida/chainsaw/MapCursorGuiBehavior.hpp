#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiApplyParamBase.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class System::Action;
class via::gui::ScrollList;
class via::gui::Panel;
class via::gui::Scale9Grid;
class via::gui::Text;
class via::gui::Texture;
class chainsaw::MapCursorUsageController;
class share::MutexObject;
#pragma pack(push, 1)
class chainsaw::MapCursorGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class MapCursorInput : public chainsaw::AppObjectBase {
    public:
        float _InputScaleRate_k__BackingField; // 0x10
    }; // Size: 0x14

    class MapFloor : public chainsaw::AppObjectBase {
    public:
        int32_t _FloorID_k__BackingField; // 0x10
        char pad_14[0x4];
        System::Guid _FloorName_k__BackingField; // 0x18
    }; // Size: 0x38

    class MapFloor__ {
    }; // Size: 0x0

    class ApplyParam : public chainsaw::ChainsawGuiApplyParamBase {
    public:
        bool HasRotateInput; // 0x10
        char pad_11[0x3];
        int32_t NewFixType; // 0x14
        float RollRotation; // 0x18
    }; // Size: 0x1c

    class ApplyUsageParamBase : public chainsaw::ChainsawGuiApplyParamBase {
    public:
        System::Action* onEnd; // 0x10
    }; // Size: 0x18

    class ApplyOpenUsageParam : public chainsaw::MapCursorGuiBehavior::ApplyUsageParamBase {
    }; // Size: 0x18

    class ApplyCloseUsageParam : public chainsaw::MapCursorGuiBehavior::ApplyUsageParamBase {
    public:
        bool closeDirect; // 0x18
    }; // Size: 0x19

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class MapSliderView : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* Root; // 0x10
        via::gui::Panel* SliderPanel; // 0x18
        via::gui::Panel* GaugePanel; // 0x20
    }; // Size: 0x28

    class MapTreasureNumView : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* Root; // 0x10
        via::gui::Scale9Grid* Bg; // 0x18
        via::gui::Text* NumText; // 0x20
    }; // Size: 0x28

    class MapACView : public chainsaw::AppObjectBase {
    public:
        via::gui::Panel* Root; // 0x10
        via::gui::Texture* Icon; // 0x18
    }; // Size: 0x20

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        bool HasRotateInput; // 0x10
    }; // Size: 0x11

    class __c {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    int32_t _CurrentAngleFixType_k__BackingField; // 0x1ec
    bool _HasRotateInput_k__BackingField; // 0x1f0
    char pad_1f1[0x7];
    chainsaw::MapCursorGuiBehavior::MapCursorInput* _CurrCursorInput_k__BackingField; // 0x1f8
    chainsaw::MapCursorGuiBehavior::MapCursorInput* _PrevCursorInput_k__BackingField; // 0x200
    chainsaw::MapCursorGuiBehavior::MapFloor__* _MapFloors_k__BackingField; // 0x208
    chainsaw::MapCursorGuiBehavior::OpenParam* _OpenParam; // 0x210
    chainsaw::MapCursorGuiBehavior::ApplyParam* _ApplyParam; // 0x218
    chainsaw::MapCursorGuiBehavior::ApplyOpenUsageParam* _ApplyOpenUsageParam; // 0x220
    chainsaw::MapCursorGuiBehavior::ApplyCloseUsageParam* _ApplyCloseUsageParam; // 0x228
    chainsaw::MapCursorGuiBehavior::CloseParam* _CloseParam; // 0x230
    via::gui::Panel* MapCaptionPanel; // 0x238
    via::gui::Text* MapCaptionText; // 0x240
    chainsaw::MapCursorUsageController* UsageController; // 0x248
    chainsaw::MapCursorGuiBehavior::MapSliderView* SliderView; // 0x250
    via::gui::Panel* BlueCoinNumPanel; // 0x258
    via::gui::ScrollList* FloorChangeList; // 0x260
    share::MutexObject* FloorChangeListLockObj; // 0x268
    via::gui::Scale9Grid* FloorChangeListBg; // 0x270
    int32_t PrevSelectedIndex; // 0x278
    int32_t CurrSelectedIndex; // 0x27c
    chainsaw::MapCursorGuiBehavior::MapTreasureNumView* TreasureNumView; // 0x280
    chainsaw::MapCursorGuiBehavior::MapACView* ACView; // 0x288
    int32_t PrevAngleFixType; // 0x290
    float _RollRotation; // 0x294
    bool _IsMapDrag; // 0x298
    char pad_299[0x7];
}; // Size: 0x2a0
#pragma pack(pop)
