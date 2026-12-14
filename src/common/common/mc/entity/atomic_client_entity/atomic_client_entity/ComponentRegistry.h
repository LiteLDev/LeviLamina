#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
namespace AtomicClientEntity { class ComponentInitializer; }
#endif
// clang-format on

namespace AtomicClientEntity {

class ComponentRegistry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk8ddab7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ComponentRegistry();

    MCNAPI ::AtomicClientEntity::ComponentInitializer const* getInitializer(::std::string const& componentName) const;

    MCNAPI void registerInitializer(::std::unique_ptr<::AtomicClientEntity::ComponentInitializer> initializer);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    ComponentRegistry() = default;
#endif

    ~ComponentRegistry() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ComponentRegistry& operator=(ComponentRegistry const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace AtomicClientEntity
