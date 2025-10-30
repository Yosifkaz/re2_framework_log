#pragma once
#include ".\GimmickAttachGuiBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::SimpleAttachGui : public chainsaw::GimmickAttachGuiBase {
public:
    class Setting : public via::clr::ManagedObject {
    public:
        System::String* Path; // 0x10
        System::String* StateName; // 0x18
        bool bFinishFrame; // 0x20
        char pad_21[0x3];
        float Frame; // 0x24
    }; // Size: 0x28

    class Setting__ {
    }; // Size: 0x0

    chainsaw::SimpleAttachGui::Setting__* _Settings; // 0x68
}; // Size: 0x70
#pragma pack(pop)
