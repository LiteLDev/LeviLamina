#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"

// auto generated forward declare list
// clang-format off
class TimeMarker;
class WorldClock;
namespace ScriptModuleMinecraft { class ScriptTimeMarker; }
namespace ScriptModuleMinecraft { struct ScriptWorldClockTimeMarkerNotFoundError; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptWorldClock {
public:
    // ScriptWorldClock inner types define
    using Key = uint64;

    using ScriptTimeMarkerOrNameParam = ::std::variant<::ScriptModuleMinecraft::ScriptTimeMarker, ::std::string>;

    using TimeMarkerFromNameResult = ::nonstd::expected<
        ::Bedrock::NotNullNonOwnerPtr<::TimeMarker const>,
        ::ScriptModuleMinecraft::ScriptWorldClockTimeMarkerNotFoundError>;

public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope mScope;
    ::gsl::not_null<::WorldClock*> mClock;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::nonstd::expected<
        ::Bedrock::NotNullNonOwnerPtr<::TimeMarker const>,
        ::ScriptModuleMinecraft::ScriptWorldClockTimeMarkerNotFoundError>
    _getTimeMarkerFromParam(
        ::std::variant<::ScriptModuleMinecraft::ScriptTimeMarker, ::std::string> const& timeMarkerOrName
    ) const;

    MCNAPI ::Scripting::Result<void, ::ScriptModuleMinecraft::ScriptWorldClockTimeMarkerNotFoundError>
    set(::std::variant<::ScriptModuleMinecraft::ScriptTimeMarker, ::std::string> const& timeMarkerOrName);

    MCNAPI ::Scripting::Result<void, ::ScriptModuleMinecraft::ScriptWorldClockTimeMarkerNotFoundError>
    skipTo(::std::variant<::ScriptModuleMinecraft::ScriptTimeMarker, ::std::string> const& timeMarkerOrName);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptWorldClock(::Scripting::WeakLifetimeScope const&, ::gsl::not_null<::WorldClock*>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWorldClock();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();

    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClock>
    getOrCreateHandle(::Scripting::WeakLifetimeScope const& scope, ::gsl::not_null<::WorldClock*> clock);
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
