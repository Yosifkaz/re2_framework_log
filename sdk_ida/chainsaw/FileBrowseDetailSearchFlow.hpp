#pragma once
#include ".\FileBrowseFlow.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ClapperboardSettings;
class chainsaw::CharacterContext;
class chainsaw::FileBrowseDetailSearchFlow;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::FileBrowseDetailSearchFlow : public chainsaw::FileBrowseFlow {
public:
    class StartParam : public chainsaw::FileBrowseFlow::StartParamBase {
    public:
        chainsaw::ClapperboardSettings* _Clapperboard; // 0x28
    }; // Size: 0x30

    class UpdateParam : public chainsaw::FileBrowseFlow::UpdateParamBase {
    public:
        char pad_11[0x7];
        chainsaw::CharacterContext* _cc_k__BackingField; // 0x18
    }; // Size: 0x20

    class UpdateReturnParam : public chainsaw::FileBrowseFlow::UpdateReturnParamBase {
    }; // Size: 0x11

    class __c__DisplayClass20_0 {
    public:
        char pad_0[0x10];
        chainsaw::FileBrowseDetailSearchFlow* __4__this; // 0x10
        chainsaw::CharacterContext* cc; // 0x18
    }; // Size: 0x20

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::FileBrowseDetailSearchFlow::StartParam* _StartParam; // 0x30
    bool _Valid_k__BackingField; // 0x38
    char pad_39[0x7];
    via::GameObject* _FileObject; // 0x40
    int32_t _Rno; // 0x48
    bool _IsClosed; // 0x4c
    char pad_4d[0x3];
}; // Size: 0x50
#pragma pack(pop)
