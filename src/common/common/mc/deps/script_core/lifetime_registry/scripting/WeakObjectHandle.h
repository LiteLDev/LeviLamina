#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Scripting { class LifetimeRegistry; }
#endif
namespace Scripting { class StrongObjectHandle; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ObjectHandle; }
// clang-format on

namespace Scripting {

class WeakObjectHandle {
public:
    // WeakObjectHandle inner types define
#if !defined(LL_PLAT_A)
    using HandleType = ::Scripting::ObjectHandle;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnke2c0ee;
    ::ll::UntypedStorage<8, 16> mUnka21b9d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI WeakObjectHandle();

    MCNAPI WeakObjectHandle(::Scripting::WeakLifetimeScope scope, ::Scripting::ObjectHandle objHandle);

    MCNAPI WeakObjectHandle(::Scripting::WeakObjectHandle const& rhs);

    MCNAPI WeakObjectHandle(::Scripting::WeakObjectHandle&& rhs);

    MCNAPI ::Scripting::ObjectHandle getHandle() const;

    MCNAPI ::Scripting::LifetimeRegistry* getLifetimeRegistry() const;

    MCNAPI ::Scripting::WeakLifetimeScope getScope() const;

    MCNAPI ::Scripting::WeakObjectHandle& operator=(::Scripting::WeakObjectHandle const& rhs);

    MCNAPI ::Scripting::WeakObjectHandle& operator=(::Scripting::WeakObjectHandle&& rhs);

    MCNAPI bool operator==(::Scripting::WeakObjectHandle const& rhs) const;
#endif

    MCNAPI bool valid() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakObjectHandle() = default;
#endif

    explicit WeakObjectHandle(::Scripting::StrongObjectHandle const&);

#if !defined(LL_PLAT_A)
    WeakObjectHandle(::Scripting::WeakLifetimeScope scope, ::Scripting::ObjectHandle objHandle);

    WeakObjectHandle(::Scripting::WeakObjectHandle const& rhs) = default;

    WeakObjectHandle(::Scripting::WeakObjectHandle&& rhs) = default;

    ::Scripting::WeakObjectHandle& operator=(::Scripting::WeakObjectHandle const& rhs) = default;

    ::Scripting::WeakObjectHandle& operator=(::Scripting::WeakObjectHandle&& rhs) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::Scripting::WeakLifetimeScope scope, ::Scripting::ObjectHandle objHandle);

    MCNAPI void* $constructor(::Scripting::WeakObjectHandle const& rhs);

    MCNAPI void* $constructor(::Scripting::WeakObjectHandle&& rhs);
#endif
    // NOLINTEND
};

} // namespace Scripting
