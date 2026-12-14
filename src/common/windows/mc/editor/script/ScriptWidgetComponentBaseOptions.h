#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Vec3;
namespace Scripting { struct InterfaceBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptWidgetComponentBaseOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 16> mUnk37f0ca;
    ::ll::UntypedStorage<1, 2>  mUnkee056c;
    ::ll::UntypedStorage<1, 2>  mUnkf94ef1;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptWidgetComponentBaseOptions();

    virtual ::Scripting::Result_deprecated<void>
    validate(::AABB const& absoluteWorldBounds, ::Vec3 const& rootPosition, ::Vec3 const& size) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWidgetComponentBaseOptions& operator=(ScriptWidgetComponentBaseOptions const&);
    ScriptWidgetComponentBaseOptions();
    ScriptWidgetComponentBaseOptions(ScriptWidgetComponentBaseOptions const&);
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

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void>
    $validate(::AABB const& absoluteWorldBounds, ::Vec3 const& rootPosition, ::Vec3 const& size) const;
    // NOLINTEND
};

} // namespace Editor::ScriptModule
