#pragma once
#include "..\..\..\System\Enum.hpp"
#include "..\..\..\System\Nullable_1_via\Range_.hpp"
#include "..\..\..\via\vec4.hpp"
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
class _0;
class chainsaw::NameHash;
class via::render::Mesh;
class System::Collections::Generic::List_1_chainsaw::character::ch1d4z0::BreakPartsInfo::Repair::ParamWork::Key_;
class System::Int32__;
class chainsaw::NameHash__;
class chainsaw::Ch1d4z0BodyUpdater;
class System::Collections::Generic::List_1_chainsaw::character::ch1d4z0::BreakPartsInfo::Repair::WorkBase_;
class System::Action_1_chainsaw::character::ch1d4z0::BreakPartsInfo::PartsType_;
class System::Collections::Generic::List_1_chainsaw::character::ch1d4z0::BreakPartsInfo::Repair::Work_;
class chainsaw::character::ch1d4z0::BreakPartsInfo;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::character::ch1d4z0::BreakPartsInfo : public chainsaw::AppObjectBase {
public:
    class Setting : public chainsaw::AppObjectBase {
    public:
        class Share : public chainsaw::AppObjectBase {
        public:
            float Rate; // 0x10
            int32_t Parts; // 0x14
            int32_t PartsSide; // 0x18
        }; // Size: 0x1c

        class Share__ {
        }; // Size: 0x0

        class Effect : public chainsaw::AppObjectBase {
        public:
            bool _Enabled; // 0x10
            char pad_11[0x3];
            uint32_t _ContainerID; // 0x14
            uint32_t _ElementID; // 0x18
        }; // Size: 0x1c

        int32_t _Type; // 0x10
        char pad_14[0x4];
        System::Int32__* _OffPartsNo; // 0x18
        chainsaw::NameHash* _NoticePointName; // 0x20
        System::Int32__* _OnPartsNo; // 0x28
        chainsaw::NameHash__* _RigidBodyJoints; // 0x30
        float _ReviveTime; // 0x38
        bool _EnabledReviveReaction; // 0x3c
        char pad_3d[0x3];
        float _TransformingRepairRate; // 0x40
        char pad_44[0x4];
        chainsaw::character::ch1d4z0::BreakPartsInfo::Setting::Share__* _Share; // 0x48
        chainsaw::character::ch1d4z0::BreakPartsInfo::Setting::Effect* _Effect; // 0x50
        chainsaw::character::ch1d4z0::BreakPartsInfo::Repair::SettingList* _RepairSettings; // 0x58
        chainsaw::character::ch1d4z0::BreakPartsInfo::DropSetting* _DropSetting; // 0x60
        chainsaw::NameHash* _RootJointName; // 0x68
    }; // Size: 0x70

    class Repair : public chainsaw::AppObjectBase {
    public:
        class WorkBase : public chainsaw::AppObjectBase {
        }; // Size: 0x10

        class WorkBase__ {
        }; // Size: 0x0

        class SettingsBase : public chainsaw::AppObjectBase {
        public:
            class MeshType__ {
            }; // Size: 0x0

            class MeshType : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

            int32_t TargetType; // 0x10
        }; // Size: 0x14

        class SettingsBase__ {
        }; // Size: 0x0

        class Settings : public chainsaw::AppObjectBase {
        public:
            float _Time; // 0x10
            char pad_14[0x4];
            chainsaw::character::ch1d4z0::BreakPartsInfo::Repair::SettingsBase__* _Setting; // 0x18
            System::Nullable_1_via::Range_ _ReactionTiming; // 0x20
        }; // Size: 0x4c

        class Work : public chainsaw::AppObjectBase {
        public:
            bool _CanReaction_k__BackingField; // 0x10
            char pad_11[0x3];
            float _Timer_k__BackingField; // 0x14
            float _Time_k__BackingField; // 0x18
            float _Progress_k__BackingField; // 0x1c
            System::Nullable_1_via::Range_ _ReactionTiming_k__BackingField; // 0x20
        }; // Size: 0x4c

        class Work__ {
        }; // Size: 0x0

        class SettingList : public chainsaw::AppObjectBase {
        public:
            chainsaw::character::ch1d4z0::BreakPartsInfo::Repair::Settings__* _ParamSettings; // 0x10
            float _CollisionEnabledProgressRate; // 0x18
            char pad_1c[0x4];
        }; // Size: 0x20

        class Settings__ {
        }; // Size: 0x0

        class ParamSetting : public chainsaw::character::ch1d4z0::BreakPartsInfo::Repair::SettingsBase {
        public:
            class KeyParam : public chainsaw::AppObjectBase {
            public:
                float _StartValue; // 0x10
                float _EndValue; // 0x14
                float _Start; // 0x18
                float _EndT; // 0x1c
            }; // Size: 0x20

            class KeyParam__ {
            }; // Size: 0x0

            uint32_t _MaterialNameHash; // 0x14
            uint32_t _ParamNameHash; // 0x18
            float _InitialValue; // 0x1c
            chainsaw::character::ch1d4z0::BreakPartsInfo::Repair::ParamSetting::KeyParam__* _KeyParams; // 0x20
        }; // Size: 0x28

        class ParamWork : public chainsaw::character::ch1d4z0::BreakPartsInfo::Repair::WorkBase {
        public:
            class Key : public chainsaw::AppObjectBase {
            public:
                chainsaw::character::ch1d4z0::BreakPartsInfo::Repair::ParamSetting::KeyParam* _Param_k__BackingField; // 0x10
            }; // Size: 0x18

            class Key__ {
            }; // Size: 0x0

            uint32_t _MaterialIndex_k__BackingField; // 0x10
            uint32_t _ParamlIndex_k__BackingField; // 0x14
            via::render::Mesh* _Mesh_k__BackingField; // 0x18
            chainsaw::character::ch1d4z0::BreakPartsInfo::Repair::ParamSetting* _Setting_k__BackingField; // 0x20
            System::Collections::Generic::List_1_chainsaw::character::ch1d4z0::BreakPartsInfo::Repair::ParamWork::Key_* _Keys_k__BackingField; // 0x28
            int32_t _KeyIndex_k__BackingField; // 0x30
            char pad_34[0x4];
        }; // Size: 0x38

        class F4ParamSetting : public chainsaw::character::ch1d4z0::BreakPartsInfo::Repair::ParamSetting {
        public:
            char pad_28[0x8];
            via::vec4 _StartValue; // 0x30
            char pad_50[0x10];
        }; // Size: 0x60

        class ActionSettingBase : public chainsaw::character::ch1d4z0::BreakPartsInfo::Repair::SettingsBase {
        public:
            float TriggerTimeRate; // 0x14
        }; // Size: 0x18

        class ActionPartsSwitch : public chainsaw::character::ch1d4z0::BreakPartsInfo::Repair::ActionSettingBase {
        public:
            System::Int32__* _On; // 0x18
            System::Int32__* _Off; // 0x20
        }; // Size: 0x28

        class ActionEffect : public chainsaw::character::ch1d4z0::BreakPartsInfo::Repair::ActionSettingBase {
        public:
            chainsaw::character::ch1d4z0::BreakPartsInfo::Setting::Effect* _Setting; // 0x18
        }; // Size: 0x20

        class ActionWorkBase_1__T__application__Version=0 {
        public:
            class _0 {
            public:
                class _0 {
                public:
                    class _0__5533276593601432816 {
                    public:
                        bool _Executed_k__BackingField; // 0x0
                        char pad_1[0x7];
                    }; // Size: 0x8

                }; // Size: 0x0

            }; // Size: 0x0

        }; // Size: 0x0

        class ActionWorkBase_1_chainsaw {
        public:
            class character {
            public:
                class ch1d4z0 {
                public:
                    class BreakPa13416624982740031322 {
                    public:
                        char pad_0[0x10];
                        chainsaw::Ch1d4z0BodyUpdater* _Body_k__BackingField; // 0x10
                        via::render::Mesh* _Mesh_k__BackingField; // 0x18
                        chainsaw::character::ch1d4z0::BreakPartsInfo::Repair::ActionPartsSwitch* _Param_k__BackingField; // 0x20
                        bool _Executed_k__BackingField; // 0x28
                    }; // Size: 0x29

                    class BreakPa4256542946074404097 {
                    public:
                        char pad_0[0x10];
                        chainsaw::Ch1d4z0BodyUpdater* _Body_k__BackingField; // 0x10
                        via::render::Mesh* _Mesh_k__BackingField; // 0x18
                        chainsaw::character::ch1d4z0::BreakPartsInfo::Repair::ActionEffect* _Param_k__BackingField; // 0x20
                        bool _Executed_k__BackingField; // 0x28
                    }; // Size: 0x29

                }; // Size: 0x0

            }; // Size: 0x0

        }; // Size: 0x0

        class ActionWorkPartsSwitch : public chainsaw::character::ch1d4z0::BreakPartsInfo::Repair::WorkBase {
            char pad_10[0x20];
        }; // Size: 0x30

        class ActionWorkEffect : public chainsaw::character::ch1d4z0::BreakPartsInfo::Repair::WorkBase {
            char pad_10[0x20];
        }; // Size: 0x30

        class F4ParamWork : public chainsaw::character::ch1d4z0::BreakPartsInfo::Repair::ParamWork {
        public:
            chainsaw::character::ch1d4z0::BreakPartsInfo::Repair::F4ParamSetting* _F4Setting_k__BackingField; // 0x38
        }; // Size: 0x40

        class __c {
        }; // Size: 0x0

        class ActionWorkBase_1__0_ {
        public:
            bool _Executed_k__BackingField; // 0x0
            char pad_1[0x7];
        }; // Size: 0x8

        System::Action_1_chainsaw::character::ch1d4z0::BreakPartsInfo::PartsType_* OnFinish; // 0x10
        bool _CanReaction_k__BackingField; // 0x18
        char pad_19[0x3];
        int32_t _PartsType_k__BackingField; // 0x1c
        bool _Started_k__BackingField; // 0x20
        char pad_21[0x7];
        System::Collections::Generic::List_1_chainsaw::character::ch1d4z0::BreakPartsInfo::Repair::Work_* _Works_k__BackingField; // 0x28
        int32_t _CurrentWorkIndex_k__BackingField; // 0x30
        float _ProgressRate_k__BackingField; // 0x34
        float _CollisionEnabledProgressRate_k__BackingField; // 0x38
        float _FinishedTime_k__BackingField; // 0x3c
        float _TotalTimeR_k__BackingField; // 0x40
        char pad_44[0x4];
    }; // Size: 0x48

    class DropSetting : public chainsaw::AppObjectBase {
    public:
        bool _Enabled; // 0x10
        char pad_11[0x3];
        int32_t _PartsID; // 0x14
        float _DestroyTime; // 0x18
        char pad_1c[0x4];
        chainsaw::character::ch1d4z0::BreakPartsInfo::Setting::Effect* _Effect; // 0x20
    }; // Size: 0x28

    class PartsType__ {
    }; // Size: 0x0

    class Setting__ {
    }; // Size: 0x0

    class PartsTypeEqualityComparer : public via::clr::ManagedObject {
    }; // Size: 0x10

    class __c__DisplayClass54_0 {
    public:
        char pad_0[0x10];
        chainsaw::character::ch1d4z0::BreakPartsInfo* __4__this; // 0x10
        chainsaw::Ch1d4z0BodyUpdater* body; // 0x18
    }; // Size: 0x20

    class StatusType__ {
    }; // Size: 0x0

    class StatusType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PartsType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _SkipId; // 0x10
    int32_t _BrokenSkipId; // 0x14
    int32_t _Type; // 0x18
    int32_t _Parts; // 0x1c
    int32_t _Side; // 0x20
    int32_t _Status; // 0x24
    chainsaw::character::ch1d4z0::BreakPartsInfo::Setting* _Settings; // 0x28
    chainsaw::Timer* _Timer; // 0x30
    chainsaw::character::ch1d4z0::BreakPartsInfo::Repair* _Repair; // 0x38
    bool _CompletedRevive; // 0x40
    char pad_41[0x7];
}; // Size: 0x48
#pragma pack(pop)
