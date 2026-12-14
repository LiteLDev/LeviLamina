#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptWidgetCreateOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 2>   mUnk388c97;
    ::ll::UntypedStorage<1, 2>   mUnk39fd3a;
    ::ll::UntypedStorage<4, 8>   mUnk35507a;
    ::ll::UntypedStorage<4, 16>  mUnk9be5c4;
    ::ll::UntypedStorage<1, 2>   mUnk7d18eb;
    ::ll::UntypedStorage<1, 2>   mUnkb47e48;
    ::ll::UntypedStorage<1, 2>   mUnk77cc5c;
    ::ll::UntypedStorage<8, 40>  mUnkd2301a;
    ::ll::UntypedStorage<4, 16>  mUnk921ed0;
    ::ll::UntypedStorage<4, 16>  mUnk1bfd10;
    ::ll::UntypedStorage<8, 120> mUnk4bbb9d;
    ::ll::UntypedStorage<4, 8>   mUnk3c9d45;
    ::ll::UntypedStorage<1, 2>   mUnka5d7b2;
    ::ll::UntypedStorage<8, 40>  mUnk69db5c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptWidgetCreateOptions();

    MCNAPI ::Editor::ScriptModule::ScriptWidgetCreateOptions&
    operator=(::Editor::ScriptModule::ScriptWidgetCreateOptions const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWidgetCreateOptions();
    ScriptWidgetCreateOptions(ScriptWidgetCreateOptions const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bindScript();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
