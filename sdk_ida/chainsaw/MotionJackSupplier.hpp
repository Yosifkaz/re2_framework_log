#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Type;
class InterpData;
class via::motion::MotionFsm2ResourceHolder;
class System::String;
class chainsaw::CharacterDynamicMotionBankAttacher;
class via::motion::MotionBankResourceHolder;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::MotionJackSupplierHelper;
class via::motion::MotionJackFsm2;
class via::GameObject;
class System::Collections::Generic::List_1_chainsaw::MotionJackSupplierHelper_;
#pragma pack(push, 1)
class chainsaw::MotionJackSupplier : public chainsaw::AppBehaviorBase {
public:
    class Setting : public chainsaw::AppObjectBase {
    public:
        System::String* KeyName; // 0x10
        via::motion::MotionFsm2ResourceHolder* Fsm; // 0x18
        via::motion::MotionBankResourceHolder* MotionBank; // 0x20
        float InterFrame; // 0x28
        int32_t InterMode; // 0x2c
        int32_t InterCurve; // 0x30
        char pad_34[0x4];
    }; // Size: 0x38

    class Setting__ {
    }; // Size: 0x0

    class Option : public chainsaw::AppObjectBase {
    public:
        System::Type* HelperType; // 0x10
        int32_t LayerType; // 0x18
        bool DynamicMotionJackFsm; // 0x1c
        char pad_1d[0x3];
        System::String* Key; // 0x20
        chainsaw::MotionJackSupplierAutoWalk* AutoWalk; // 0x28
        chainsaw::CharacterDynamicMotionBankAttacher* DynamicMotAttacher; // 0x30
        chainsaw::MotionJackSupplierUserdata::InterpData* StartInterp; // 0x38
    }; // Size: 0x40

    class Handle : public chainsaw::AppObjectBase {
    public:
        chainsaw::MotionJackSupplierHelper* _Helper_k__BackingField; // 0x10
        via::motion::MotionJackFsm2* _JackFsm_k__BackingField; // 0x18
        via::GameObject* _JackedObject_k__BackingField; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass15_0 {
    public:
        char pad_0[0x10];
        System::String* keyname; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass16_0 {
    public:
        char pad_0[0x10];
        System::String* keyname; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass28_0 {
    public:
        char pad_0[0x10];
        System::String* keyname; // 0x10
    }; // Size: 0x18

    class LayerType__ {
    }; // Size: 0x0

    class LayerType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _EndJackInPreemption; // 0x50
    char pad_51[0x7];
    chainsaw::MotionJackSupplier::Setting__* _Settings; // 0x58
    System::Collections::Generic::List_1_chainsaw::MotionJackSupplierHelper_* _Helpers; // 0x60
    bool _HasRegisteredOnSceneSleep; // 0x68
    char pad_69[0x3];
    int32_t _MyStage_k__BackingField; // 0x6c
}; // Size: 0x70
#pragma pack(pop)
