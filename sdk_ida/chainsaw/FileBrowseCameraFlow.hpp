#pragma once
#include ".\FileBrowseFlow.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::FileBrowseCameraFlow : public chainsaw::FileBrowseFlow {
public:
    class StartParam : public chainsaw::FileBrowseFlow::StartParamBase {
    public:
        chainsaw::CharacterContext* _cc_k__BackingField; // 0x28
    }; // Size: 0x30

    class UpdateParam : public chainsaw::FileBrowseFlow::UpdateParamBase {
    }; // Size: 0x11

    class UpdateReturnParam : public chainsaw::FileBrowseFlow::UpdateReturnParamBase {
    }; // Size: 0x11

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::FileBrowseCameraFlow::StartParam* _StartParam; // 0x30
    bool _Valid_k__BackingField; // 0x38
    bool _IsClosed; // 0x39
    char pad_3a[0x2];
    int32_t _Rno; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
