#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#include "mc/deps/script_core/script_engine/scripting/Promise.h"
#include "mc/platform/UUID.h"
#include "mc/util/Bounds.h"
#include "mc/world/events/EventListenerDispatcher.h"
#include "mc/world/events/EventResult.h"
#include "mc/world/level/dimension/DimensionType.h"
#include "mc/world/level/ticking/TransientTickingAreaLimits.h"

// auto generated forward declare list
// clang-format off
class ChunkPos;
class LevelEventListener;
class ServerLevel;
namespace ScriptModuleMinecraft { struct ScriptTickingArea; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct ContextConfig; }
namespace Scripting { struct Error; }
struct LevelTickingAreaFinishedLoadingEvent;
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptTickingAreaManager : public ::EventListenerDispatcher<::LevelEventListener> {
public:
    // ScriptTickingAreaManager inner types declare
    // clang-format off
    struct Counter;
    struct PromiseContext;
    // clang-format on

    // ScriptTickingAreaManager inner types define
    struct Counter {
    public:
        // member variables
        // NOLINTBEGIN
        int mCount;
        // NOLINTEND
    };

    struct PromiseContext {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                                  mName;
        ::Bounds                                       mBounds;
        ::Scripting::Promise<void, ::Scripting::Error> mPromise;
        ::DimensionType                                mDimensionType;
        bool                                           mFinishedLoading;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~PromiseContext();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::mce::UUID, ::ScriptModuleMinecraft::ScriptTickingAreaManager::PromiseContext>
        mPromiseContexts;
    ::std::map<
        ::DimensionType,
        ::std::unordered_map<::ChunkPos, ::ScriptModuleMinecraft::ScriptTickingAreaManager::Counter>>
                                       mTickingChunksCache;
    ::TransientTickingAreaLimits const mLimitPolicy;
    ::Scripting::WeakLifetimeScope     mScope;
    ::gsl::not_null<::ServerLevel*>    mLevel;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptTickingAreaManager() /*override*/;

    virtual ::EventResult onEvent(::LevelTickingAreaFinishedLoadingEvent const& event) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptTickingAreaManager(
        ::Scripting::WeakLifetimeScope const& scope,
        ::gsl::not_null<::ServerLevel*>       level,
        ::Scripting::ContextConfig const&     contextConfig,
        ::TransientTickingAreaLimits          limitPolicy
    );
#endif

    MCNAPI ::std::optional<::ScriptModuleMinecraft::ScriptTickingArea>
    _getTickingArea(::ScriptModuleMinecraft::ScriptTickingAreaManager::PromiseContext const& context) const;

    MCNAPI bool _hasCapacity(::DimensionType const& dimensionId, ::Bounds const& bounds);

#if defined(LL_PLAT_A)
    MCNAPI bool _isUniqueIdentifier(::std::string const& identifier) const;
#endif

    MCNAPI bool _removeTickingAreas(::std::vector<::mce::UUID> const& uuids);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptTickingAreaManager(
        ::Scripting::WeakLifetimeScope const& scope,
        ::gsl::not_null<::ServerLevel*>       level,
        ::Scripting::ContextConfig const&     contextConfig,
        ::TransientTickingAreaLimits          limitPolicy
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptTickingAreaManager();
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
        ::Scripting::WeakLifetimeScope const& scope,
        ::gsl::not_null<::ServerLevel*>       level,
        ::Scripting::ContextConfig const&     contextConfig,
        ::TransientTickingAreaLimits          limitPolicy
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::EventResult $onEvent(::LevelTickingAreaFinishedLoadingEvent const& event);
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
