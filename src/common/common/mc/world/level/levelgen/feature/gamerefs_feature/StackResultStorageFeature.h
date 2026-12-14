#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class FeatureRegistry;
#if defined(LL_PLAT_A)
class IFeature;
#endif
class OwnerStorageFeature;
class WeakStorageFeature;
// clang-format on

class StackResultStorageFeature {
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
    MCNAPI StackResultStorageFeature(::StackResultStorageFeature&& other);

    MCNAPI explicit StackResultStorageFeature(::WeakStorageFeature const& weakStorage);

    MCNAPI ::IFeature& _getStackRef() const;

    MCNAPI bool _hasValue() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StackResultStorageFeature() = default;

    explicit StackResultStorageFeature(::OwnerStorageFeature const&);

    StackResultStorageFeature(::StackResultStorageFeature const&) = default;

#if !defined(LL_PLAT_A)
    StackResultStorageFeature(::StackResultStorageFeature&& other) = default;

    explicit StackResultStorageFeature(::WeakStorageFeature const& weakStorage);
#endif

    explicit StackResultStorageFeature(::std::nullptr_t);

    ~StackResultStorageFeature() = default;

    ::StackResultStorageFeature& operator=(::StackResultStorageFeature const&) = default;

    ::StackResultStorageFeature& operator=(::StackResultStorageFeature&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::StackResultStorageFeature&& other);

    MCNAPI void* $constructor(::WeakStorageFeature const& weakStorage);
#endif
    // NOLINTEND
};
