#pragma once
#include "..\..\..\..\Behavior.hpp"
#include "..\..\..\..\clr\ManagedObject.hpp"
class via::relib::effect::behavior::MarkSystem::ReLibRTTListUserData;
class System::String;
class System::Collections::Generic::List_1_via::relib::effect::behavior::MarkSystem::ReLibRTTManager::RTTData_;
class System::Collections::Generic::List_1_System::Int32_;
#pragma pack(push, 1)
class via::relib::effect::behavior::MarkSystem::ReLibRTTManager : public via::Behavior {
public:
    class RTTData : public via::clr::ManagedObject {
    public:
        System::String* Name; // 0x10
        int32_t ID; // 0x18
        char pad_1c[0x4];
        via::relib::effect::behavior::MarkSystem::ReLibRTTListUserData* UserData; // 0x20
        System::Collections::Generic::List_1_System::Int32_* AttachHashList; // 0x28
    }; // Size: 0x30

    class RTTData__ {
    }; // Size: 0x0

    char pad_48[0x8];
    int32_t NON_SET_HASH; // 0x50
    char pad_54[0x4];
    System::Collections::Generic::List_1_via::relib::effect::behavior::MarkSystem::ReLibRTTManager::RTTData_* DataList; // 0x58
}; // Size: 0x60
#pragma pack(pop)
