#pragma once
#include ".\Command.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::Boolean__;
class chainsaw::BoolValue;
class chainsaw::FloatValue;
class chainsaw::IntValue;
class chainsaw::ActionTargetController;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::ConditionCommandBase : public chainsaw::CommandScriptLibrary::Command {
public:
    class ICache : public via::clr::ManagedObject {
    }; // Size: 0x10

    class BlackBoard : public via::clr::ManagedObject {
    public:
        chainsaw::CommandScriptLibrary::ConditionCommandBase::ICache* Cache; // 0x10
    }; // Size: 0x18

    class BlackBoard__ {
    }; // Size: 0x0

    class SimpleCache : public via::clr::ManagedObject {
    public:
        bool Has; // 0x10
        bool Flag; // 0x11
    }; // Size: 0x12

    class BoolVariableCache : public chainsaw::CommandScriptLibrary::ConditionCommandBase::SimpleCache {
    public:
        char pad_12[0x6];
        chainsaw::BoolValue* Value; // 0x18
    }; // Size: 0x20

    class IntVariableCache : public chainsaw::CommandScriptLibrary::ConditionCommandBase::SimpleCache {
    public:
        char pad_12[0x6];
        chainsaw::IntValue* Value; // 0x18
    }; // Size: 0x20

    class FloatVariableCache : public chainsaw::CommandScriptLibrary::ConditionCommandBase::SimpleCache {
    public:
        char pad_12[0x6];
        chainsaw::FloatValue* Value; // 0x18
    }; // Size: 0x20

    class ActionTargetCache : public via::clr::ManagedObject {
    public:
        System::Boolean__* HasFlags; // 0x10
        System::Boolean__* Flags; // 0x18
        chainsaw::ActionTargetController* Target; // 0x20
    }; // Size: 0x28

    bool _IsNot_k__BackingField; // 0x98
    char pad_99[0x7];
    chainsaw::CommandScriptLibrary::ConditionCommandBase::BlackBoard* BB; // 0xa0
    bool _HasCache; // 0xa8
    char pad_a9[0x7];
}; // Size: 0xb0
#pragma pack(pop)
