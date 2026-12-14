#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class FeatureRegistry;
class IFeature;
// clang-format on

class OwnerStorageFeature {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::reference_wrapper<::FeatureRegistry>> mRegistry;
    uint64                                                       mIndex;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit OwnerStorageFeature(::FeatureRegistry& registry);

    MCNAPI OwnerStorageFeature(::OwnerStorageFeature&& other);

    MCNAPI ~OwnerStorageFeature();

    MCNAPI ::IFeature& _getStackRef() const;

    MCNAPI bool _hasValue() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OwnerStorageFeature() = default;

#if !defined(LL_PLAT_A)
    explicit OwnerStorageFeature(::FeatureRegistry& registry);
#endif

    OwnerStorageFeature(::FeatureRegistry&, ::std::unique_ptr<::IFeature>);

    OwnerStorageFeature(::OwnerStorageFeature const&) = default;

#if !defined(LL_PLAT_A)
    OwnerStorageFeature(::OwnerStorageFeature&& other) = default;

    ~OwnerStorageFeature() = default;
#endif

    ::OwnerStorageFeature& operator=(::OwnerStorageFeature const&) = default;

    ::OwnerStorageFeature& operator=(::OwnerStorageFeature&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::FeatureRegistry& registry);

    MCNAPI void* $constructor(::OwnerStorageFeature&& other);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
