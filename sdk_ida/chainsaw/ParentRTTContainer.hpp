#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::Dictionary_2_System::String_via::render::RenderTargetTextureResourceHolder_;
class System::Collections::Generic::List_1_chainsaw::ParentRTTContainer::FixedRTTContainerSetting_;
class via::render::RenderTargetTextureResourceHolder;
class System::String;
class System::Collections::Generic::List_1_chainsaw::ParentRTTContainer::RTTContainerSetting_;
#pragma pack(push, 1)
class chainsaw::ParentRTTContainer : public chainsaw::AppBehaviorBase {
public:
    class RTTContainerSetting : public via::clr::ManagedObject {
    public:
        System::String* Name; // 0x10
        int32_t Size; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class RTTContainerSetting__ {
    }; // Size: 0x0

    class FixedRTTContainerSetting : public via::clr::ManagedObject {
    public:
        System::String* Name; // 0x10
        via::render::RenderTargetTextureResourceHolder* RTT; // 0x18
    }; // Size: 0x20

    class FixedRTTContainerSetting__ {
    }; // Size: 0x0

    class RTT_SIZE__ {
    }; // Size: 0x0

    class RTT_SIZE : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _UseFixedTexture; // 0x50
    char pad_51[0x7];
    System::Collections::Generic::List_1_chainsaw::ParentRTTContainer::RTTContainerSetting_* RTTContainerSettingList; // 0x58
    System::Collections::Generic::List_1_chainsaw::ParentRTTContainer::FixedRTTContainerSetting_* FixedRTTContainerSettingList; // 0x60
    System::Collections::Generic::Dictionary_2_System::String_via::render::RenderTargetTextureResourceHolder_* _UseRTT; // 0x68
}; // Size: 0x70
#pragma pack(pop)
