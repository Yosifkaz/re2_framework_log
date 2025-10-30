#pragma once
#include "..\via\Quaternion.hpp"
#include ".\GuiResourceControllerBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::BonusContentsGuiManager;
class via::motion::Motion;
class via::Transform;
class System::Action;
class chainsaw::FigureModelController;
class via::GameObject;
class System::Collections::Generic::List_1_chainsaw::FigureModelController::FigureMotionController_;
class via::motion::MotionBaseResourceHolder;
class System::String;
class System::Collections::Generic::List_1_via::dynamics::GpuCloth_;
class System::Collections::Generic::List_1_via::motion::Chain_;
class chainsaw::FigureModelSetting;
class System::Collections::Generic::List_1_chainsaw::FigureModelController::FigureMotionHolder_;
class System::Collections::Generic::List_1_System::Collections::Generic::List_1_System::Single__;
#pragma pack(push, 1)
class chainsaw::FigureModelController : public chainsaw::GuiResourceControllerBase {
public:
    class FigureMotionController : public chainsaw::AppObjectBase {
    public:
        class State__ {
        }; // Size: 0x0

        class State : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _CurrState; // 0x10
        char pad_14[0x4];
        via::GameObject* _FigureBody; // 0x18
        via::motion::Motion* _Motion; // 0x20
        via::motion::MotionBaseResourceHolder* _MotionResource; // 0x28
        System::Action* _BeforeInterPolate; // 0x30
    }; // Size: 0x38

    class FigureMotionController__ {
    }; // Size: 0x0

    class FigureMotionHolder : public chainsaw::AppObjectBase {
    public:
        via::motion::MotionBaseResourceHolder* _Resource; // 0x10
        System::String* _Name; // 0x18
    }; // Size: 0x20

    class FigureMotionHolder__ {
    }; // Size: 0x0

    class __c__DisplayClass20_0 {
    public:
        char pad_0[0x10];
        chainsaw::FigureModelController* __4__this; // 0x10
        char pad_18[0x8];
        via::Quaternion quat; // 0x20
    }; // Size: 0x40

    class __c__DisplayClass32_0 {
    public:
        char pad_0[0x10];
        via::Transform* model; // 0x10
    }; // Size: 0x18

    System::Collections::Generic::List_1_chainsaw::FigureModelController::FigureMotionController_* __MotionControllerList_k__BackingField; // 0x58
    System::Collections::Generic::List_1_via::dynamics::GpuCloth_* _GpuCloth; // 0x60
    System::Collections::Generic::List_1_via::motion::Chain_* _Chain; // 0x68
    chainsaw::BonusContentsGuiManager* _BonusManager; // 0x70
    chainsaw::FigureModelSetting* _Setting; // 0x78
    float waitSecond; // 0x80
    float timeCount; // 0x84
    System::Collections::Generic::List_1_chainsaw::FigureModelController::FigureMotionHolder_* _MotionTable; // 0x88
    System::Collections::Generic::List_1_System::Collections::Generic::List_1_System::Single__* _DefaultCloth; // 0x90
}; // Size: 0x98
#pragma pack(pop)
