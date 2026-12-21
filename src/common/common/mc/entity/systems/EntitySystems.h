#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/ecs/systems/IEntitySystems.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#if defined(LL_PLAT_A)
#include "mc/deps/game_refs/StackRefResult.h"
#endif
#include "mc/deps/profiler/PredeclaredAnnotation.h"

// auto generated forward declare list
// clang-format off
class EcsEventDispatcher;
#if defined(LL_PLAT_A)
class EntityContext;
#endif
class EntityRegistry;
class ITickingSystem;
class PlayerInteractionSystem;
#if defined(LL_PLAT_A)
class StrictEntityContext;
#endif
namespace Bedrock { template <typename T0> class typeid_t; }
namespace VariableTickRateSystem { struct VariableTickController; }
struct EntitySystemTickingMode;
struct IEntitySystemsCollection;
struct SystemCategory;
struct SystemInfo;
struct TickingSystemId;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

class EntitySystems : public ::IEntitySystems, public ::Bedrock::EnableNonOwnerReferences {
public:
    // EntitySystems inner types declare
    // clang-format off
    struct EditorSystemCategory;
    struct GameSystemCategory;
    struct RuntimeInitialize;
    struct UsedInClientMovementCorrections;
    struct UsedInServerPlayerMovement;
    // clang-format on

    // EntitySystems inner types define
#if !defined(LL_PLAT_A)
    using MovementSystemCategory = ::entt::
        type_list<::EntitySystems::UsedInServerPlayerMovement, ::EntitySystems::UsedInClientMovementCorrections>;
#endif

    using SystemInvokeCallbackFunc = ::std::function<void(::TickingSystemId)>;

    using SystemInvokeCallbackPair =
        ::std::pair<::std::function<void(::TickingSystemId)>, ::std::function<void(::TickingSystemId)>>;

#if !defined(LL_PLAT_A)
    using SystemInvokeCallbackSig = void(::TickingSystemId);
#endif

    using TotalTickCallbackFunc = ::std::function<void()>;

    using TotalTickCallbackPair = ::std::pair<::std::function<void()>, ::std::function<void()>>;

#if !defined(LL_PLAT_A)
    using TotalTickCallbackSig = void();
#endif

    struct EditorSystemCategory {};

    struct GameSystemCategory {};

    struct RuntimeInitialize {};

    struct UsedInClientMovementCorrections {};

    struct UsedInServerPlayerMovement {};

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::PlayerInteractionSystem>                        mPlayerInteractionSystem;
    ::std::unique_ptr<::IEntitySystemsCollection>                       mSystems;
    ::OwnerPtr<::EcsEventDispatcher>                                    mDispatcher;
    ::std::string                                                       mName;
    bool                                                                mEnableTimingCapture;
    ::std::function<void()>                                             mPreTotalTick;
    ::std::function<void()>                                             mPostTotalTick;
    ::std::function<void(::TickingSystemId)>                            mPreSystemInvoke;
    ::std::function<void(::TickingSystemId)>                            mPostSystemInvoke;
    ::Bedrock::Profiler::details::PredeclaredAnnotation                 mTickingAnnotation;
    ::std::unique_ptr<::VariableTickRateSystem::VariableTickController> mVariableTick;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EntitySystems() /*override*/;

    virtual void tickMovementCatchup(::EntityRegistry& registry) /*override*/;

    virtual void tickMovementCorrectionReplay(::EntityRegistry& registry) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void registerTickingSystem(
        ::gsl::span<::Bedrock::typeid_t<::SystemCategory> const> categories,
        ::std::unique_ptr<::ITickingSystem>                      system,
        ::SystemInfo const&                                      info,
        ::EntitySystemTickingMode                                tickingMode
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void registerTickingSystem(
        ::gsl::span<::Bedrock::typeid_t<::SystemCategory> const> categories,
        ::std::unique_ptr<::ITickingSystem>                      system,
        ::SystemInfo const&                                      info,
        ::EntitySystemTickingMode                                tickingMode
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual bool _hasSingleTickCategory(::Bedrock::typeid_t<::SystemCategory> category) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool _hasSingleTickCategory(::Bedrock::typeid_t<::SystemCategory> const category) const /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI EntitySystems(::std::string_view name, bool useVariableTicks);
#endif

    MCNAPI EntitySystems(
        ::std::unique_ptr<::IEntitySystemsCollection> systems,
        ::std::string_view                            name,
        bool                                          useVariableTicks
    );

#if defined(LL_PLAT_A)
    MCNAPI void _singleTickCategory(::Bedrock::typeid_t<::SystemCategory> const category, ::EntityContext& context);

    MCNAPI void _singleTickCategory(
        ::Bedrock::typeid_t<::SystemCategory> const category,
        ::StrictEntityContext&                      entity,
        ::EntityRegistry&                           registry
    );

    MCNAPI ::StackRefResult<::EcsEventDispatcher> getDispatcher();

    MCNAPI uint64 getLargestStableIndexForTickingSystemIds() const;

    MCNAPI ::PlayerInteractionSystem& getPlayerInteractionSystem();

    MCNAPI ::std::vector<::gsl::not_null<::SystemInfo const*>>
    getSystemInfo(::Bedrock::typeid_t<::SystemCategory> const& filter) const;

    MCNAPI ::SystemInfo const* getSystemInfoForTickingSystemId(::TickingSystemId id) const;

    MCNAPI ::TickingSystemId getTickingSystemIdFromIndex(uint64 index) const;

    MCNAPI bool hasSystemInvokeCallbacks() const;

    MCNAPI bool hasTotalTickCallbacks() const;

    MCNAPI void initPerfHints();
#endif

    MCNAPI void realTick(::EntityRegistry& registry);

#if defined(LL_PLAT_A)
    MCNAPI void registerEditorOnlyTickingSystem(::TickingSystemWithInfo&& system);
#endif

    MCNAPI void registerEvents(::EntityRegistry& registry);

#if defined(LL_PLAT_A)
    MCNAPI void registerGameOnlyMovementTickingSystem(::TickingSystemWithInfo&& system);

    MCNAPI void registerGameOnlyTickingSystem(::TickingSystemWithInfo&& system);

    MCNAPI void registerMovementTickingSystem(::TickingSystemWithInfo&& system);

    MCNAPI void registerTickingSystem(::TickingSystemWithInfo&& system);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::pair<::std::function<void(::TickingSystemId)>, ::std::function<void(::TickingSystemId)>>
    setSystemInvokeCallbacks(
        ::std::function<void(::TickingSystemId)>&& preInvoke,
        ::std::function<void(::TickingSystemId)>&& postInvoke
    );

    MCNAPI ::std::pair<::std::function<void()>, ::std::function<void()>>
    setTotalTickCallbacks(::std::function<void()>&& preTick, ::std::function<void()>&& postTick);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void tick(::EntityRegistry& registry);

    MCNAPI void tickEditor(::EntityRegistry& registry);

    MCNAPI void tickInitialize(::EntityRegistry& registry);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EntitySystems() = default;

    EntitySystems(::EntitySystems const&) = default;

    EntitySystems(::EntitySystems&&) = default;

#if !defined(LL_PLAT_A)
    EntitySystems(::std::string_view name, bool useVariableTicks);
#endif

    EntitySystems(::std::unique_ptr<::IEntitySystemsCollection>, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntitySystems& operator=(EntitySystems const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view name, bool useVariableTicks);
#endif

    MCNAPI void*
    $constructor(::std::unique_ptr<::IEntitySystemsCollection> systems, ::std::string_view name, bool useVariableTicks);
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
    MCNAPI void $tickMovementCatchup(::EntityRegistry& registry);

    MCNAPI void $tickMovementCorrectionReplay(::EntityRegistry& registry);

#if !defined(LL_PLAT_A)
    MCAPI void $registerTickingSystem(
        ::gsl::span<::Bedrock::typeid_t<::SystemCategory> const> categories,
        ::std::unique_ptr<::ITickingSystem>                      system,
        ::SystemInfo const&                                      info,
        ::EntitySystemTickingMode                                tickingMode
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $registerTickingSystem(
        ::gsl::span<::Bedrock::typeid_t<::SystemCategory> const> categories,
        ::std::unique_ptr<::ITickingSystem>                      system,
        ::SystemInfo const&                                      info,
        ::EntitySystemTickingMode                                tickingMode
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool $_hasSingleTickCategory(::Bedrock::typeid_t<::SystemCategory> category) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $_hasSingleTickCategory(::Bedrock::typeid_t<::SystemCategory> const category) const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};
