#pragma once
#include "..\via\clr\ManagedObject.hpp"
class via::userdata::VariableBoolHandle;
class via::userdata::VariableIntHandle;
#pragma pack(push, 1)
class chainsaw::Accessor_Ch8g3z0MFsmUserVariables : public via::clr::ManagedObject {
public:
    via::userdata::VariableBoolHandle* _IsRunning; // 0x10
    via::userdata::VariableIntHandle* _ConnectRequest; // 0x18
    via::userdata::VariableBoolHandle* _IsNeedMoveStart; // 0x20
    via::userdata::VariableBoolHandle* _IsLying; // 0x28
}; // Size: 0x30
#pragma pack(pop)
