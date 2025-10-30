#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class via::Prefab;
class chainsaw::CharmParamUserData;
#pragma pack(push, 1)
class chainsaw::CharmModelSettingUserData : public chainsaw::AppUserdataBase {
public:
    class PrefabData : public chainsaw::AppObjectBase {
    public:
        int32_t _ItemId; // 0x10
        char pad_14[0x4];
        via::Prefab* _Prefab; // 0x18
    }; // Size: 0x20

    class PrefabData__ {
    }; // Size: 0x0

    class PositionData__ {
    }; // Size: 0x0

    class KindData : public chainsaw::AppObjectBase {
    public:
        int32_t _Kind; // 0x10
        char pad_14[0x4];
        System::String* _JointName; // 0x18
        via::vec3 _OffsetPos; // 0x20
        char pad_3c[0x14];
    }; // Size: 0x50

    class KindData__ {
    }; // Size: 0x0

    class PositionData : public chainsaw::AppObjectBase {
    public:
        chainsaw::CharmModelSettingUserData::KindData__* _Datas; // 0x10
    }; // Size: 0x18

    chainsaw::CharmModelSettingUserData::PositionData__* _PosDatas; // 0x20
    chainsaw::CharmModelSettingUserData::PrefabData__* _PrefabDatas; // 0x28
    chainsaw::CharmParamUserData* _CharmParamData; // 0x30
}; // Size: 0x38
#pragma pack(pop)
