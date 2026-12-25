#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/HandleCache.h"
#include "mc/deps/script_core/lifetime_registry/scripting/ObjectHandle.h"
#include "mc/deps/script_core/lifetime_registry/scripting/ObjectHandleValue.h"
#include "mc/deps/script_core/lifetime_registry/scripting/internal/TypeCache.h"
#include "mc/deps/script_core/runtime/scripting/ContextId.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class ILifetimeObjectListener; }
namespace Scripting { class ILifetimeScopeListener; }
namespace Scripting { class IScriptRef; }
namespace Scripting { class LifetimeRegistryReference; }
namespace Scripting::internal { struct BaseScriptComponent; }
// clang-format on

namespace Scripting {

class LifetimeRegistry {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::ContextId                                               mContextId;
    ::Scripting::LifetimeRegistryReference&                              mRegistryReference;
    ::Scripting::internal::TypeCache                                     mTypeCache;
    ::entt::basic_registry<::Scripting::ObjectHandleValue>               registry;
    ::Scripting::ObjectHandle                                            removingEntity;
    ::std::weak_ptr<::Scripting::ILifetimeScopeListener>                 mScopeListener;
    ::std::vector<::std::weak_ptr<::Scripting::ILifetimeObjectListener>> mObjectListeners;
    ::Scripting::HandleCache                                             handleCache;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI LifetimeRegistry(::Scripting::ContextId contextId, ::Scripting::LifetimeRegistryReference& registryRef);
#endif

    MCNAPI ~LifetimeRegistry();

    MCNAPI ::Scripting::ObjectHandle _createBaseObject(::Scripting::internal::BaseScriptComponent&& baseScriptComp);

    MCNAPI void
    _destroyObject(::Scripting::ObjectHandle handle, ::Scripting::internal::BaseScriptComponent& baseScriptComp);

    MCNAPI bool _doTypesMatch(::Scripting::ObjectHandle handle, ::entt::meta_type const& expectedType);

#if defined(LL_PLAT_A)
    MCNAPI void addObjectListener(::std::weak_ptr<::Scripting::ILifetimeObjectListener> objectListener);
#endif

    MCNAPI void addReference(::Scripting::ObjectHandle handle);

    MCNAPI void destroyLifetimeScope(bool expectAllDead);

    MCNAPI ::Scripting::IScriptRef* getScriptRef(::Scripting::ObjectHandle handle);

    MCNAPI void removeObjectListener(::std::shared_ptr<::Scripting::ILifetimeObjectListener> strongListener);

    MCNAPI bool removeReference(::Scripting::ObjectHandle handle);

    MCNAPI ::entt::meta_any resolveAsAny(::Scripting::ObjectHandle handle);

    MCNAPI ::entt::meta_any resolveAsStrongTypedObjectHandle(::Scripting::ObjectHandle handle);

    MCNAPI ::entt::meta_any resolveAsTypedObjectHandle(::Scripting::ObjectHandle handle);

    MCNAPI ::entt::meta_any resolveAsWeakTypedObjectHandle(::Scripting::ObjectHandle handle);

    MCNAPI ::entt::meta_type const& resolvedType(::Scripting::ObjectHandle handle);

#if defined(LL_PLAT_A)
    MCNAPI void setScopeListener(::std::weak_ptr<::Scripting::ILifetimeScopeListener> scopeListener);
#endif

    MCNAPI void setScriptRef(::Scripting::ObjectHandle handle, ::std::unique_ptr<::Scripting::IScriptRef>&& scriptRef);

    MCNAPI bool valid(::Scripting::ObjectHandle const& handle);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    LifetimeRegistry(::Scripting::ContextId contextId, ::Scripting::LifetimeRegistryReference& registryRef);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LifetimeRegistry& operator=(LifetimeRegistry const&);
    LifetimeRegistry();
    LifetimeRegistry(LifetimeRegistry const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Scripting::ContextId contextId, ::Scripting::LifetimeRegistryReference& registryRef);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting
