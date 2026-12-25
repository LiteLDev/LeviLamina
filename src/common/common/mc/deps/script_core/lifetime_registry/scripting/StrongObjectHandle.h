#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Scripting { class LifetimeRegistry; }
#endif
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { class WeakObjectHandle; }
namespace Scripting { struct ObjectHandle; }
// clang-format on

namespace Scripting {

class StrongObjectHandle {
public:
    // StrongObjectHandle inner types define
#if !defined(LL_PLAT_A)
    using HandleType = ::Scripting::ObjectHandle;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk65a858;
    ::ll::UntypedStorage<8, 16> mUnkacc48b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI StrongObjectHandle();
#endif

    MCNAPI StrongObjectHandle(::Scripting::StrongObjectHandle const& rhs);

#if defined(LL_PLAT_A)
    MCNAPI StrongObjectHandle(::Scripting::StrongObjectHandle&& rhs);

    MCNAPI
    StrongObjectHandle(::Scripting::WeakLifetimeScope scope, ::Scripting::ObjectHandle objHandle, bool addReference);
#endif

    MCNAPI ~StrongObjectHandle();

#if defined(LL_PLAT_A)
    MCNAPI void _addReference();

    MCNAPI ::entt::meta_any asAny();

    MCNAPI ::Scripting::ObjectHandle getHandle() const;

    MCNAPI ::Scripting::LifetimeRegistry* getLifetimeRegistry() const;

    MCNAPI ::Scripting::WeakLifetimeScope getScope() const;

    MCNAPI bool operator!=(::Scripting::StrongObjectHandle const& rhs) const;

    MCNAPI ::Scripting::StrongObjectHandle& operator=(::Scripting::StrongObjectHandle const& rhs);
#endif

    MCNAPI ::Scripting::StrongObjectHandle& operator=(::Scripting::StrongObjectHandle&& rhs);

    MCNAPI bool operator==(::Scripting::StrongObjectHandle const& rhs) const;

    MCNAPI bool valid() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StrongObjectHandle() = default;

    StrongObjectHandle(::Scripting::StrongObjectHandle&& rhs) = default;

    StrongObjectHandle(::Scripting::WeakLifetimeScope scope, ::Scripting::ObjectHandle objHandle, bool addReference);

    ::Scripting::StrongObjectHandle& operator=(::Scripting::StrongObjectHandle const& rhs) = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongObjectHandle promote(::Scripting::WeakObjectHandle const& weakHandle);

#if defined(LL_PLAT_A)
    MCNAPI static ::Scripting::ObjectHandle release(::Scripting::StrongObjectHandle&& handleRef);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::StrongObjectHandle const& InvalidHandle();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::Scripting::StrongObjectHandle const& rhs);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Scripting::StrongObjectHandle&& rhs);

    MCNAPI void*
    $constructor(::Scripting::WeakLifetimeScope scope, ::Scripting::ObjectHandle objHandle, bool addReference);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting
