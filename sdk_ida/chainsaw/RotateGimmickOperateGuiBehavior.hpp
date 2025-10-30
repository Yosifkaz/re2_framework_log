#pragma once
#include "..\via\Size.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
class via::gui::Panel;
class via::gui::Text;
class System::Collections::Generic::List_1_chainsaw::RotateGimmickOperateGuiBehavior::Data_;
#pragma pack(push, 1)
class chainsaw::RotateGimmickOperateGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        class RootState__ {
        }; // Size: 0x0

        class RootState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::vec3 _CurrTargetPosition_k__BackingField; // 0x10
        char pad_2c[0x4];
        via::gui::Text* _Text; // 0x30
        char pad_38[0x8];
    }; // Size: 0x40

    class Data__ {
    }; // Size: 0x0

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        via::vec3 Position00; // 0x10
        char pad_2c[0x4];
        int32_t ButtonDispType; // 0x30
        char pad_34[0xc];
    }; // Size: 0x40

    class Step__ {
    }; // Size: 0x0

    class ButtonType__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ButtonType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    int32_t _CurrButtonType_k__BackingField; // 0x1ec
    chainsaw::RotateGimmickOperateGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    System::Collections::Generic::List_1_chainsaw::RotateGimmickOperateGuiBehavior::Data_* _Datas; // 0x1f8
}; // Size: 0x200
#pragma pack(pop)
