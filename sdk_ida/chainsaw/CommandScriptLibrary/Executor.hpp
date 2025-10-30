#pragma once
#include "..\AppObjectBase.hpp"
class chainsaw::CommandScriptLibrary::Context;
class chainsaw::ThinkScriptUserData;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::Executor : public chainsaw::AppObjectBase {
public:
    chainsaw::CommandScriptLibrary::Context* _MyContext_k__BackingField; // 0x10
    chainsaw::ThinkScriptUserData* _MyData_k__BackingField; // 0x18
}; // Size: 0x20
#pragma pack(pop)
