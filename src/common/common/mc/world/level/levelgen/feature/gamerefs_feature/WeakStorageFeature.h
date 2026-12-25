#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class FeatureRegistry;
class OwnerStorageFeature;
class StackResultStorageFeature;
// clang-format on

class WeakStorageFeature {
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
    MCNAPI WeakStorageFeature();

    MCNAPI explicit WeakStorageFeature(::OwnerStorageFeature const& ownerStorage);

    MCNAPI WeakStorageFeature(::WeakStorageFeature&& other);

    MCNAPI bool _isSet() const;

    MCNAPI ::WeakStorageFeature& operator=(::WeakStorageFeature&& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WeakStorageFeature() = default;
#endif

    WeakStorageFeature(::FeatureRegistry&, uint64);

#if !defined(LL_PLAT_A)
    explicit WeakStorageFeature(::OwnerStorageFeature const& ownerStorage);
#endif

    explicit WeakStorageFeature(::StackResultStorageFeature const&);

    WeakStorageFeature(::WeakStorageFeature const&) = default;

#if !defined(LL_PLAT_A)
    WeakStorageFeature(::WeakStorageFeature&& other) = default;
#endif

    ~WeakStorageFeature() = default;

    ::WeakStorageFeature& operator=(::WeakStorageFeature const&) = default;

#if !defined(LL_PLAT_A)
    ::WeakStorageFeature& operator=(::WeakStorageFeature&& other) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::OwnerStorageFeature const& ownerStorage);

    MCNAPI void* $constructor(::WeakStorageFeature&& other);
#endif
    // NOLINTEND
};
