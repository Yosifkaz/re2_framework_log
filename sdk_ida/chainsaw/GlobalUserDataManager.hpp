#pragma once
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\share\SaveDataBase.hpp"
class System::Collections::Generic::HashSet_1_System::UInt32_;
class System::Collections::Generic::List_1_chainsaw::GlobalUserDataManager::BoolVariable_;
class _0;
class System::Action_1_via::userdata::Variable_;
class System::Collections::Generic::List_1_chainsaw::GlobalUserDataManager::IntVariable_;
class System::Collections::Generic::List_1_chainsaw::GlobalUserDataManager::UIntVariable_;
class System::Collections::Generic::List_1_chainsaw::GlobalUserDataManager::FloatVariable_;
class System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::GlobalUserDataManager::ValueChangedEvent3560457201679251726;
#pragma pack(push, 1)
class chainsaw::GlobalUserDataManager : public AppSingletonBase {
public:
    class ValueChangedEventInfo : public chainsaw::AppObjectBase {
    public:
        System::Action_1_via::userdata::Variable_* ValueChangedEvents; // 0x10
    }; // Size: 0x18

    class ValueChangedEventInfo__ {
    }; // Size: 0x0

    class BoolVariable : public chainsaw::AppObjectBase {
        char pad_10[0xc];
    }; // Size: 0x1c

    class BoolVariable__ {
    }; // Size: 0x0

    class VariableBase_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neutral__Pub503859253230923741 {
                public:
                    uint32_t NameHash; // 0x0
                    char pad_4[0x4];
                }; // Size: 0x8

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class VariableBase_1_System {
    public:
        class Int32_ {
        public:
            char pad_0[0x10];
            int32_t Value; // 0x10
            uint32_t Hash; // 0x14
            uint32_t NameHash; // 0x18
        }; // Size: 0x1c

        class UInt32_ {
        public:
            char pad_0[0x10];
            uint32_t Value; // 0x10
            uint32_t Hash; // 0x14
            uint32_t NameHash; // 0x18
        }; // Size: 0x1c

        class Single_ {
        public:
            char pad_0[0x10];
            float Value; // 0x10
            uint32_t Hash; // 0x14
            uint32_t NameHash; // 0x18
        }; // Size: 0x1c

        class Boolean_ {
        public:
            char pad_0[0x10];
            bool Value; // 0x10
            char pad_11[0x3];
            uint32_t Hash; // 0x14
            uint32_t NameHash; // 0x18
        }; // Size: 0x1c

    }; // Size: 0x0

    class IntVariable : public chainsaw::AppObjectBase {
        char pad_10[0xc];
    }; // Size: 0x1c

    class IntVariable__ {
    }; // Size: 0x0

    class UIntVariable : public chainsaw::AppObjectBase {
        char pad_10[0xc];
    }; // Size: 0x1c

    class UIntVariable__ {
    }; // Size: 0x0

    class FloatVariable : public chainsaw::AppObjectBase {
        char pad_10[0xc];
    }; // Size: 0x1c

    class FloatVariable__ {
    }; // Size: 0x0

    class SaveData : public share::SaveDataBase {
    public:
        System::Collections::Generic::List_1_chainsaw::GlobalUserDataManager::BoolVariable_* BoolVariables; // 0x18
        System::Collections::Generic::List_1_chainsaw::GlobalUserDataManager::IntVariable_* IntVariables; // 0x20
        System::Collections::Generic::List_1_chainsaw::GlobalUserDataManager::UIntVariable_* UIntVariables; // 0x28
        System::Collections::Generic::List_1_chainsaw::GlobalUserDataManager::FloatVariable_* FloatVariables; // 0x30
    }; // Size: 0x38

    class __c__DisplayClass33_0 {
    public:
        char pad_0[0x10];
        chainsaw::GlobalUserDataManager::ValueChangedEventInfo* info; // 0x10
    }; // Size: 0x18

    int32_t _ValueChangedEventNum_k__BackingField; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::HashSet_1_System::UInt32_* SystemSaveHashSets; // 0x18
    System::Collections::Generic::HashSet_1_System::UInt32_* GameSaveHashSets; // 0x20
    System::Collections::Generic::Dictionary_2_System::Guid_chainsaw::GlobalUserDataManager::ValueChangedEvent3560457201679251726* ValueChangedEventDictionary; // 0x28
    uint32_t _GameSaveDataVersion_k__BackingField; // 0x30
    uint32_t _GameSaveDataHash_k__BackingField; // 0x34
    uint32_t _SystemSaveDataVersion_k__BackingField; // 0x38
    uint32_t _SystemSaveDataHash_k__BackingField; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
