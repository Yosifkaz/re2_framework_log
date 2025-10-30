#pragma once
#include "..\CommandScriptLibrary\CommandScriptRuntime.hpp"
class chainsaw::ThinkScriptLibrary::PublicCmdIf;
class chainsaw::ThinkScriptLibrary::PublicCmdDebug;
class chainsaw::ThinkScriptLibrary::PublicCmdIfNot;
class chainsaw::ThinkScriptLibrary::PublicCmdWayPoint;
class chainsaw::ThinkScriptLibrary::PublicCmdAction;
class chainsaw::ThinkScriptLibrary::PublicCmdFunc;
#pragma pack(push, 1)
class chainsaw::ThinkScriptLibrary::ThinkScriptRuntime : public chainsaw::CommandScriptLibrary::CommandScriptRuntime {
public:
    chainsaw::ThinkScriptLibrary::PublicCmdIf* _IF_k__BackingField; // 0x58
    chainsaw::ThinkScriptLibrary::PublicCmdIfNot* _IF_NOT_k__BackingField; // 0x60
    chainsaw::ThinkScriptLibrary::PublicCmdWayPoint* _WAYPOINT_k__BackingField; // 0x68
    chainsaw::ThinkScriptLibrary::PublicCmdAction* _ACTION_k__BackingField; // 0x70
    chainsaw::ThinkScriptLibrary::PublicCmdFunc* _FUNC_k__BackingField; // 0x78
    chainsaw::ThinkScriptLibrary::PublicCmdDebug* _DEBUG_k__BackingField; // 0x80
}; // Size: 0x88
#pragma pack(pop)
