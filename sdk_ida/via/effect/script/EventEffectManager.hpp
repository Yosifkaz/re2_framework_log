#pragma once
#include "..\..\GameObjectRef.hpp"
#include ".\EPVDataBase.hpp"
#include "..\..\..\System\MulticastDelegate.hpp"
#include "..\..\clr\ManagedObject.hpp"
class via::effect::script::EventEffectDataElement;
class via::effect::script::EventEffectManager;
class via::effect::script::EPVStandard;
class via::GameObject;
class System::Object;
class System::Collections::Generic::List_1_via::effect::script::EffectMaterialInfo_;
#pragma pack(push, 1)
class via::effect::script::EventEffectManager : public via::effect::script::EPVDataBase {
public:
    class CheckPlayEnableInfo : public via::clr::ManagedObject {
    public:
        uint32_t _Index; // 0x10
        char pad_14[0x4];
        via::effect::script::EventEffectManager* _Manager; // 0x18
        via::effect::script::EventEffectDataElement* _Element; // 0x20
    }; // Size: 0x28

    class Handle_CheckPlayEnableEvent : public System::MulticastDelegate {
    }; // Size: 0x10

    class _get_element_d__23 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        via::effect::script::EventEffectDataElement* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        via::effect::script::EventEffectDataElement* element; // 0x28
        via::effect::script::EventEffectDataElement* __3__element; // 0x30
    }; // Size: 0x38

    char pad_50[0x10];
    via::GameObjectRef TargetGameObject; // 0x60
    via::effect::script::EPVStandard* StandardProvider; // 0x90
    System::Object* MaterialLock; // 0x98
    System::Collections::Generic::List_1_via::effect::script::EffectMaterialInfo_* EffectMaterialInfoList; // 0xa0
    via::effect::script::EventEffectManager::Handle_CheckPlayEnableEvent* _CheckPlayEnableEvent_k__BackingField; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)
