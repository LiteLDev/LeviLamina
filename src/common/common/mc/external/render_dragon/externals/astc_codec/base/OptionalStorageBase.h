#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace astc_codec::base::details {

template <uint64 T0, uint64 T1>
class OptionalStorageBase {};

template <>
class OptionalStorageBase<32, 8> {
public:
    // OptionalStorageBase<32, 8> inner types define
#if !defined(LL_PLAT_A)
    using StoreT = ::std::_Align_type<double, 32>;
#endif
#if defined(LL_PLAT_A)
    using StoreT = ::std::aligned_storage<32, 8>::type;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk3297f1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OptionalStorageBase& operator=(OptionalStorageBase const&);
    OptionalStorageBase();
#endif
    // NOLINTEND
};

template <>
class OptionalStorageBase<4, 4> : public ::ll::IndirectReturn<OptionalStorageBase<4, 4>> {
public:
    // OptionalStorageBase<4, 4> inner types define
#if !defined(LL_PLAT_A)
    using StoreT = ::std::_Align_type<int, 4>;
#endif
#if defined(LL_PLAT_A)
    using StoreT = ::std::aligned_storage<4, 4>::type;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk3297f1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OptionalStorageBase& operator=(OptionalStorageBase const&);
    OptionalStorageBase();
#endif
    // NOLINTEND
};

} // namespace astc_codec::base::details
