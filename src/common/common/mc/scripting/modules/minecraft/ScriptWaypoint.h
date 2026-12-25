#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#include "mc/scripting/modules/minecraft/ScriptRGB.h"
#include "mc/scripting/modules/minecraft/ScriptWaypointTextureSelector.h"

// auto generated forward declare list
// clang-format off
class ServerWaypoint;
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { template <typename T0> class Connector; }
#endif
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace ScriptModuleMinecraft { struct ScriptDimensionLocation; }
namespace ScriptModuleMinecraft { struct ScriptInvalidWaypointError; }
namespace ScriptModuleMinecraft { struct ScriptInvalidWaypointTextureSelectorError; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptWaypoint {
public:
    // ScriptWaypoint inner types define
    using PropertyVariantType = ::std::variant<
        bool,
        ::std::optional<::ScriptModuleMinecraft::ScriptRGB>,
        ::ScriptModuleMinecraft::ScriptWaypointTextureSelector,
        ::ScriptModuleMinecraft::ScriptDimensionLocation>;

public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptWaypointTextureSelector mTextureSelector;
    ::std::optional<::ScriptModuleMinecraft::ScriptRGB>    mColor;
    bool                                                   mIsEnabled;
    ::Scripting::WeakLifetimeScope const                   mScope;
    ::Bedrock::PubSub::Publisher<
        void(::std::variant<
             bool,
             ::std::optional<::ScriptModuleMinecraft::ScriptRGB>,
             ::ScriptModuleMinecraft::ScriptWaypointTextureSelector,
             ::ScriptModuleMinecraft::ScriptDimensionLocation> const&),
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0>
                                                                                           mOnSetPropertyEvent;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0> mOnRemoveEvent;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptWaypoint();

    virtual ::std::unique_ptr<::ServerWaypoint> createWaypoint() const = 0;

    virtual ::Scripting::Result<
        ::ScriptModuleMinecraft::ScriptDimensionLocation,
        ::ScriptModuleMinecraft::ScriptInvalidWaypointError,
        ::ScriptModuleMinecraft::ScriptInvalidWaypointTextureSelectorError>
    getDimensionLocation() const = 0;

    virtual bool isValid() const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptWaypoint(
        ::Scripting::WeakLifetimeScope const&                         scope,
        ::ScriptModuleMinecraft::ScriptWaypointTextureSelector const& textureSelector,
        ::std::optional<::ScriptModuleMinecraft::ScriptRGB> const&    color
    );

    MCNAPI ::Bedrock::PubSub::Connector<void()>& getOnRemoveEvent();

    MCNAPI ::Bedrock::PubSub::Connector<void(::std::variant<
                                             bool,
                                             ::std::optional<::ScriptModuleMinecraft::ScriptRGB>,
                                             ::ScriptModuleMinecraft::ScriptWaypointTextureSelector,
                                             ::ScriptModuleMinecraft::ScriptDimensionLocation> const&)>&
    getOnSetPropertyEvent();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptWaypoint(
        ::Scripting::WeakLifetimeScope const&                         scope,
        ::ScriptModuleMinecraft::ScriptWaypointTextureSelector const& textureSelector,
        ::std::optional<::ScriptModuleMinecraft::ScriptRGB> const&    color
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWaypoint();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Scripting::WeakLifetimeScope const&                         scope,
        ::ScriptModuleMinecraft::ScriptWaypointTextureSelector const& textureSelector,
        ::std::optional<::ScriptModuleMinecraft::ScriptRGB> const&    color
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
