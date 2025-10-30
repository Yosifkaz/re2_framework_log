#pragma once
#include "..\AppSingletonBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::HashSet_1_chainsaw::StageID_;
class System::Collections::Generic::Dictionary_2__chainsaw::StageID__mscorlib__Version=1::_0::_0::_0__Culture=neutra14911197851333960080;
#pragma pack(push, 1)
class chainsaw::EnvSceneEventReceiveManager : public AppSingletonBase {
public:
    class EventType__ {
    }; // Size: 0x0

    class EventType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::HashSet_1_chainsaw::StageID_* _Active; // 0x10
    System::Collections::Generic::Dictionary_2__chainsaw::StageID__mscorlib__Version=1::_0::_0::_0__Culture=neutra14911197851333960080* _Events; // 0x18
}; // Size: 0x20
#pragma pack(pop)
