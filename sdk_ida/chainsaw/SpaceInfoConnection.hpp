#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class SpaceInfoKey;
class SpaceInfoKey__;
#pragma pack(push, 1)
class chainsaw::SpaceInfoConnection : public chainsaw::AppUserdataBase {
public:
    class ConnectionInfo : public via::clr::ManagedObject {
    public:
        chainsaw::EnvSceneStructureDB::SpaceInfoKey* Key; // 0x10
        chainsaw::EnvSceneStructureDB::SpaceInfoKey__* Neighbor; // 0x18
    }; // Size: 0x20

    class ConnectionInfo__ {
    }; // Size: 0x0

    chainsaw::SpaceInfoConnection::ConnectionInfo__* _ConnectionInfoList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
