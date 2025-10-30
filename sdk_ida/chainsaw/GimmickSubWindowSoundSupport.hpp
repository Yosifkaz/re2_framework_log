#pragma once
#include ".\AppObjectBase.hpp"
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_chainsaw::GimmickSubWindowSoundSupport::Request_;
class System::Type;
class System::String;
class chainsaw::GmWindow;
class chainsaw::SoundSupportSettings;
#pragma pack(push, 1)
class chainsaw::GimmickSubWindowSoundSupport : public chainsaw::AppBehaviorBase {
public:
    class Request : public chainsaw::AppObjectBase {
    public:
        System::Type* Type; // 0x10
        System::String* ParamKey; // 0x18
    }; // Size: 0x20

    class Request__ {
    }; // Size: 0x0

    chainsaw::GmWindow* _Owner; // 0x50
    chainsaw::SoundSupportSettings* _SoundSupp; // 0x58
    System::Collections::Generic::List_1_chainsaw::GimmickSubWindowSoundSupport::Request_* _Request; // 0x60
}; // Size: 0x68
#pragma pack(pop)
