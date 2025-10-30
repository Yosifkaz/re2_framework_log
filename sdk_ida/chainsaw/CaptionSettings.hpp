#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include ".\OptionParam.hpp"
#include ".\AppBehaviorBase.hpp"
class OpenParam;
class chainsaw::OptionSettings_1_chainsaw::CaptionSettings::Param_;
#pragma pack(push, 1)
class chainsaw::CaptionSettings : public chainsaw::AppBehaviorBase {
public:
    class Param : public chainsaw::OptionParam {
    public:
        class __c {
        }; // Size: 0x0

        class __c__DisplayClass8_0 {
        public:
            char pad_0[0x10];
            chainsaw::CaptionSettings::Param* __4__this; // 0x10
            int32_t render_output; // 0x18
        }; // Size: 0x1c

        int32_t _RenderTarget; // 0x20
        char pad_24[0x4];
        chainsaw::CaptionSettings::MessageData__* _Messages; // 0x28
        int32_t _Progress; // 0x30
        bool _FinishedMessage; // 0x34
        char pad_35[0x3];
        chainsaw::SubTitleGuiBehavior::OpenParam* _OpenParam; // 0x38
    }; // Size: 0x40

    class Param__ {
    }; // Size: 0x0

    class MessageData : public chainsaw::AppObjectBase {
    public:
        System::Guid _MessageID; // 0x10
    }; // Size: 0x30

    class MessageData__ {
    }; // Size: 0x0

    chainsaw::OptionSettings_1_chainsaw::CaptionSettings::Param_* _Params; // 0x50
}; // Size: 0x58
#pragma pack(pop)
