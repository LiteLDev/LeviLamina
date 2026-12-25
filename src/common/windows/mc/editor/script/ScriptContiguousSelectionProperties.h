#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptContiguousSelectionProperties {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8>  mUnka74860;
    ::ll::UntypedStorage<4, 8>  mUnk6bc9da;
    ::ll::UntypedStorage<4, 16> mUnkb2ce2b;
    ::ll::UntypedStorage<1, 2>  mUnkafeec6;
    ::ll::UntypedStorage<4, 8>  mUnk96332a;
    ::ll::UntypedStorage<1, 2>  mUnkb4502b;
    ::ll::UntypedStorage<4, 8>  mUnk8cd780;
    ::ll::UntypedStorage<8, 32> mUnk609d02;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptContiguousSelectionProperties() = default;

    ScriptContiguousSelectionProperties(::Editor::ScriptModule::ScriptContiguousSelectionProperties const&) = default;

    ScriptContiguousSelectionProperties(::Editor::ScriptModule::ScriptContiguousSelectionProperties&&) = default;

    ~ScriptContiguousSelectionProperties() = default;

    ::Editor::ScriptModule::ScriptContiguousSelectionProperties&
    operator=(::Editor::ScriptModule::ScriptContiguousSelectionProperties const&) = default;

    ::Editor::ScriptModule::ScriptContiguousSelectionProperties&
    operator=(::Editor::ScriptModule::ScriptContiguousSelectionProperties&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
