#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptQuickExtrudeProperties {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8>  mUnk75d183;
    ::ll::UntypedStorage<4, 8>  mUnk6d288f;
    ::ll::UntypedStorage<4, 16> mUnkaa699c;
    ::ll::UntypedStorage<1, 2>  mUnk36d85d;
    ::ll::UntypedStorage<1, 2>  mUnkf2e372;
    ::ll::UntypedStorage<4, 8>  mUnk1c5ad6;
    ::ll::UntypedStorage<4, 8>  mUnk629f48;
    ::ll::UntypedStorage<8, 32> mUnk863f8c;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptQuickExtrudeProperties() = default;

    ScriptQuickExtrudeProperties(::Editor::ScriptModule::ScriptQuickExtrudeProperties const&) = default;

    ScriptQuickExtrudeProperties(::Editor::ScriptModule::ScriptQuickExtrudeProperties&&) = default;

    ~ScriptQuickExtrudeProperties() = default;

    ::Editor::ScriptModule::ScriptQuickExtrudeProperties&
    operator=(::Editor::ScriptModule::ScriptQuickExtrudeProperties const&) = default;

    ::Editor::ScriptModule::ScriptQuickExtrudeProperties&
    operator=(::Editor::ScriptModule::ScriptQuickExtrudeProperties&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
