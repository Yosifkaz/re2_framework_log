#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::GameOccurrenceEventCondition__;
class chainsaw::QuestConvSettingUserdata;
#pragma pack(push, 1)
class chainsaw::QuestConvSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class RequestCondition : public chainsaw::AppObjectBase {
    public:
        class QuestCheckCondition_1011 : public via::clr::ManagedObject {
        public:
            uint32_t _QuestId; // 0x10
            int32_t _Progress; // 0x14
        }; // Size: 0x18

        int32_t _Logic; // 0x10
        char pad_14[0x4];
        chainsaw::GameOccurrenceEventCondition__* _Conditions; // 0x18
        bool _IsAfterCombatBattle; // 0x20
        bool _IsInCombatBattle; // 0x21
        char pad_22[0x6];
        chainsaw::QuestConvSettingUserdata::RequestCondition::QuestCheckCondition_1011* _QuestCheckCondition; // 0x28
    }; // Size: 0x30

    class TargetConvSetting : public chainsaw::AppObjectBase {
    public:
        class TargetConv : public chainsaw::AppObjectBase {
        public:
            System::Guid _ConvID; // 0x10
        }; // Size: 0x30

        class TargetConv__ {
        }; // Size: 0x0

        int32_t _NoConvPercent; // 0x10
        char pad_14[0x4];
        chainsaw::QuestConvSettingUserdata::TargetConvSetting::TargetConv__* _Convs; // 0x18
    }; // Size: 0x20

    class Element : public via::clr::ManagedObject {
    public:
        bool _Enable; // 0x10
        char pad_11[0x3];
        int32_t _GroupID; // 0x14
        int32_t _ID; // 0x18
        char pad_1c[0x4];
        chainsaw::QuestConvSettingUserdata::RequestCondition* _RecCondition; // 0x20
        chainsaw::QuestConvSettingUserdata::TargetConvSetting* _TargetConv; // 0x28
    }; // Size: 0x30

    class Element__ {
    }; // Size: 0x0

    class __c__DisplayClass8_0 {
    public:
        char pad_0[0x10];
        chainsaw::QuestConvSettingUserdata* rhs; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass9_0 {
    public:
        char pad_0[0x10];
        int32_t targetID; // 0x10
    }; // Size: 0x14

    chainsaw::QuestConvSettingUserdata::Element__* _Elements; // 0x20
}; // Size: 0x28
#pragma pack(pop)
