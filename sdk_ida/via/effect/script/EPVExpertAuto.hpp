#pragma once
#include ".\EPVExpertBase.hpp"
class System::Object;
class System::Collections::Generic::List_1_via::effect::script::CreatedEffectContainer_;
class Element;
class via::effect::script::EPVExpertAuto;
class via::effect::script::EPVExpertAutoData;
class via::effect::script::EPVStandard;
#pragma pack(push, 1)
class via::effect::script::EPVExpertAuto : public via::effect::script::EPVExpertBase {
public:
    class _getElementsFromType_d__9 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        via::effect::script::EPVStandardData::Element* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        via::effect::script::EPVExpertAuto* __4__this; // 0x28
        uint32_t index; // 0x30
        uint32_t __3__index; // 0x34
        int32_t request_type; // 0x38
        int32_t __3__request_type; // 0x3c
        via::effect::script::EPVExpertAutoData* _data_5__2; // 0x40
        uint32_t _i_5__3; // 0x48
    }; // Size: 0x4c

    System::Collections::Generic::List_1_via::effect::script::CreatedEffectContainer_* Containers; // 0x68
    via::effect::script::EPVStandard* cpStandard; // 0x70
    System::Object* LockForCreateProvider; // 0x78
    bool IsStarted; // 0x80
    bool IsDestoryProcess; // 0x81
    char pad_82[0x6];
}; // Size: 0x88
#pragma pack(pop)
