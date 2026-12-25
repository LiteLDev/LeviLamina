#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/EntityId.h"
#include "mc/deps/game_refs/EnableGetWeakRef.h"
#if defined(LL_PLAT_A)
#include "mc/deps/game_refs/WeakRef.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class StrictEntityContext;
#endif
// clang-format on

class EntityRegistry : public ::EnableGetWeakRef<::EntityRegistry>,
                       public ::std::enable_shared_from_this<::EntityRegistry> {
public:
    // EntityRegistry inner types define
#if !defined(LL_PLAT_A)
    using Base = ::entt::basic_registry<::EntityId>;

    using BaseShared = ::std::enable_shared_from_this<::EntityRegistry>;

    using BaseWeak = ::EnableGetWeakRef<::EntityRegistry>;
#endif

    using EntityInvokeCallbackFunc = ::std::function<void(::EntityId)>;

    using EntityInvokeCallbackPair = ::std::pair<::std::function<void(::EntityId)>, ::std::function<void(::EntityId)>>;

#if !defined(LL_PLAT_A)
    using EntityInvokeCallbackSig = void(::EntityId);
#endif

    template <typename T0>
    struct UnwrappingIterator {};

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                      mDebugName;
    ::entt::basic_registry<::EntityId> mRegistry;
    uint                               mId;
    ::std::function<void(::EntityId)>  mPreEntityInvoke;
    ::std::function<void(::EntityId)>  mPostEntityInvoke;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI EntityRegistry();
#endif

    MCNAPI explicit EntityRegistry(::std::string identifier);

    MCNAPI ~EntityRegistry();

#if !defined(LL_PLAT_S)
    MCNAPI ::std::vector<uint> _getComponentIdsOfEntity(::EntityId const& context) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::StrictEntityContext createUnverifiedEntityContextFromInteger(uint entityIDAsInt) const;

    MCNAPI ::WeakRef<::EntityRegistry> getWeakRef();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::pair<::std::function<void(::EntityId)>, ::std::function<void(::EntityId)>> setEntityInvokeCallbacks(
        ::std::function<void(::EntityId)>&& preInvoke,
        ::std::function<void(::EntityId)>&& postInvoke
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void shrinkToFit();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EntityRegistry() = default;
#endif

    EntityRegistry(::EntityRegistry const&) = default;

    EntityRegistry(::EntityRegistry&&) = default;

    ::EntityRegistry& operator=(::EntityRegistry const&) = default;

    ::EntityRegistry& operator=(::EntityRegistry&&) = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::atomic<uint>& mRegistryCount();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::std::string identifier);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
