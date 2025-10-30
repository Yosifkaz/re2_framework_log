#pragma once
#include "..\AppSingletonBase.hpp"
class via::threading::SimpleReaderWriterLock;
class System::Collections::Generic::List_1_chainsaw::SceneLoadZone_;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::SceneLoadZoneManager : public AppSingletonBase {
public:
    via::threading::SimpleReaderWriterLock* _LockObject; // 0x10
    System::Collections::Generic::List_1_chainsaw::SceneLoadZone_* _SceneLoadZoneCollection; // 0x18
    via::GameObject* _SceneLoadZoneMarker; // 0x20
    bool _Pause; // 0x28
    char pad_29[0x7];
}; // Size: 0x30
#pragma pack(pop)
