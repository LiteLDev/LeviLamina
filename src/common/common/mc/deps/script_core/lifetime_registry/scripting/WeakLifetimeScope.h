#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Scripting { class LifetimeRegistry; }
#endif
namespace Scripting { class LifetimeRegistryReference; }
#if defined(LL_PLAT_A)
namespace Scripting { struct ContextId; }
#endif
// clang-format on

namespace Scripting {

class WeakLifetimeScope {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::LifetimeRegistryReference* mRegistryRef;
    uint                                    mVersion;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI WeakLifetimeScope();

    MCNAPI explicit WeakLifetimeScope(::Scripting::LifetimeRegistryReference* registryRef);

    MCNAPI WeakLifetimeScope(::Scripting::WeakLifetimeScope const& rhs);

    MCNAPI WeakLifetimeScope(::Scripting::WeakLifetimeScope&& rhs);

    MCNAPI ::Scripting::ContextId getContextId() const;

    MCNAPI ::Scripting::LifetimeRegistry* getLifetimeRegistry() const;

    MCNAPI ::Scripting::WeakLifetimeScope& operator=(::Scripting::WeakLifetimeScope const& rhs);

    MCNAPI ::Scripting::WeakLifetimeScope& operator=(::Scripting::WeakLifetimeScope&& rhs);

    MCNAPI bool operator==(::Scripting::WeakLifetimeScope const& rhs) const;

    MCNAPI bool valid() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakLifetimeScope() = default;

    explicit WeakLifetimeScope(::Scripting::LifetimeRegistryReference* registryRef);

    WeakLifetimeScope(::Scripting::WeakLifetimeScope const& rhs) = default;

    WeakLifetimeScope(::Scripting::WeakLifetimeScope&& rhs) = default;
#endif

    ~WeakLifetimeScope() = default;

#if !defined(LL_PLAT_A)
    ::Scripting::WeakLifetimeScope& operator=(::Scripting::WeakLifetimeScope const& rhs) = default;

    ::Scripting::WeakLifetimeScope& operator=(::Scripting::WeakLifetimeScope&& rhs) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::Scripting::LifetimeRegistryReference* registryRef);

    MCNAPI void* $constructor(::Scripting::WeakLifetimeScope const& rhs);

    MCNAPI void* $constructor(::Scripting::WeakLifetimeScope&& rhs);
#endif
    // NOLINTEND
};

} // namespace Scripting
