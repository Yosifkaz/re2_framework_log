#pragma once
#include "..\via\vec3.hpp"
#include "..\soundlib\SoundSpatialAudioManager.hpp"
class System::Collections::Generic::HashSet_1_via::simplewwise::SimpleGeometry_;
class System::Collections::Generic::Queue_1_System::ValueTuple_3_System::UInt64_System::Single_System::Single__;
class chainsaw::SoundSpatialAudioManagerApp;
class System::Collections::Generic::List_1_soundlib::SoundRoom_;
class chainsaw::SoundRoomApp;
class System::Collections::Generic::Queue_1_System::ValueTuple_2_System::Boolean_chainsaw::SoundMaterialShape__;
class System::Collections::Generic::HashSet_1_System::UInt64_;
class soundlib::SoundRoom;
class soundlib::SoundPortal;
class System::Action;
class System::Collections::Generic::List_1_soundlib::SoundPortal_;
class System::Collections::Generic::Queue_1_System::ValueTuple_2_System::Boolean_soundlib::SoundRoom__;
class System::UInt32__;
class System::UInt64__;
class System::Collections::Generic::Dictionary_2_System::UInt64_soundlib::SoundRoom_;
class System::Collections::Generic::Queue_1_System::ValueTuple_2_System::Boolean_soundlib::SoundPortal__;
class System::Collections::Generic::Dictionary_2_System::UInt64_System::ValueTuple_2_System::Single_System::Singl14032418300553083062;
class System::Collections::Generic::Queue_1_System::ValueTuple_3_System::UInt32_System::Single_System::Single__;
class System::Collections::Generic::Queue_1_System::ValueTuple_5_System::Boolean_via::simplewwise::SimpleGeometry9121306058220078118;
class System::Collections::Generic::Queue_1_System::ValueTuple_2_System::Boolean_chainsaw::SoundPortalApp__;
class System::Collections::Generic::HashSet_1_chainsaw::SoundPortalApp_;
class System::Collections::Generic::List_1_chainsaw::SoundMaterialShape_;
#pragma pack(push, 1)
class chainsaw::SoundSpatialAudioManagerApp : public soundlib::SoundSpatialAudioManager {
public:
    class __c__DisplayClass78_0 {
    public:
        char pad_0[0x10];
        chainsaw::SoundSpatialAudioManagerApp* __4__this; // 0x10
        uint32_t roomHash; // 0x18
        char pad_1c[0x4];
        uint64_t roomId; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass54_0 {
    public:
        char pad_0[0x10];
        uint32_t PortalTag; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass65_0 {
    public:
        char pad_0[0x10];
        uint32_t backRoomHash; // 0x10
        uint32_t frontRoomHash; // 0x14
    }; // Size: 0x18

    class __c__DisplayClass65_1 {
    public:
        char pad_0[0x10];
        uint32_t backRoomHash; // 0x10
        uint32_t frontRoomHash; // 0x14
    }; // Size: 0x18

    class __c__DisplayClass65_2 {
    public:
        char pad_0[0x10];
        chainsaw::SoundRoomApp* backRoom; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass65_3 {
    public:
        char pad_0[0x10];
        chainsaw::SoundRoomApp* frontRoom; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass76_0 {
    public:
        char pad_0[0x10];
        soundlib::SoundPortal* portal; // 0x10
    }; // Size: 0x18

    uint64_t _ListenerRoomId; // 0x28
    soundlib::SoundRoom* _ListenerRoom_k__BackingField; // 0x30
    System::Collections::Generic::List_1_soundlib::SoundRoom_* _LoadedRoomList_k__BackingField; // 0x38
    System::Collections::Generic::List_1_soundlib::SoundPortal_* _LoadedPortalList_k__BackingField; // 0x40
    System::Collections::Generic::List_1_soundlib::SoundPortal_* _StandbyPortalList_k__BackingField; // 0x48
    via::vec3 _ListenerPosition; // 0x50
    char pad_6c[0x4];
    System::Action* OnPortalChanged; // 0x70
    System::Collections::Generic::Queue_1_System::ValueTuple_2_System::Boolean_soundlib::SoundRoom__* _RequestRoomQueue; // 0x78
    System::UInt32__* _RoomHashList; // 0x80
    System::UInt64__* _RoomIdList; // 0x88
    System::Collections::Generic::Dictionary_2_System::UInt64_soundlib::SoundRoom_* _RoomDict; // 0x90
    System::Collections::Generic::Queue_1_System::ValueTuple_2_System::Boolean_soundlib::SoundPortal__* _RequestPortalQueue; // 0x98
    System::Collections::Generic::HashSet_1_System::UInt64_* _LoadedPortalIdSet; // 0xa0
    System::Collections::Generic::Queue_1_System::ValueTuple_3_System::UInt64_System::Single_System::Single__* _RequestPortalObsOclQueue; // 0xa8
    System::Collections::Generic::Dictionary_2_System::UInt64_System::ValueTuple_2_System::Single_System::Singl14032418300553083062* _PortalObsOclDict; // 0xb0
    System::Collections::Generic::Queue_1_System::ValueTuple_3_System::UInt32_System::Single_System::Single__* _RequestPortalTagObsOclQueue; // 0xb8
    bool _OnListenerRoomChanged; // 0xc0
    char pad_c1[0x7];
    System::Collections::Generic::Queue_1_System::ValueTuple_5_System::Boolean_via::simplewwise::SimpleGeometry9121306058220078118* _RequestGeometryQueue; // 0xc8
    System::Collections::Generic::HashSet_1_via::simplewwise::SimpleGeometry_* _LoadedGeometrySet; // 0xd0
    System::Collections::Generic::Queue_1_System::ValueTuple_2_System::Boolean_chainsaw::SoundPortalApp__* _RequestNearbyPortalQueue; // 0xd8
    System::Collections::Generic::HashSet_1_chainsaw::SoundPortalApp_* _NearbyPortalSet; // 0xe0
    bool _RoomChanged; // 0xe8
    bool _PortalChanged; // 0xe9
    char pad_ea[0x6];
    System::Collections::Generic::Queue_1_System::ValueTuple_2_System::Boolean_chainsaw::SoundMaterialShape__* _RequestMaterialShapeQueue; // 0xf0
    System::Collections::Generic::List_1_chainsaw::SoundMaterialShape_* _LoadedMaterialShapeList; // 0xf8
}; // Size: 0x100
#pragma pack(pop)
