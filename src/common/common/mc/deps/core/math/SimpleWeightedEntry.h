#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class HashedString;
#endif
class PoolAliasBinding;
// clang-format on

namespace Core {

template <typename T0>
struct SimpleWeightedEntry {};

#if !defined(LL_PLAT_A)
template <>
struct SimpleWeightedEntry<::HashedString> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnkf728c2;
    ::ll::UntypedStorage<4, 4>  mUnkc0b7f1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SimpleWeightedEntry& operator=(SimpleWeightedEntry const&);
    SimpleWeightedEntry();
    // NOLINTEND
};
#endif

template <>
struct SimpleWeightedEntry<::std::string> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf728c2;
    ::ll::UntypedStorage<4, 4>                     mUnkc0b7f1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SimpleWeightedEntry& operator=(SimpleWeightedEntry const&);
    SimpleWeightedEntry();
    // NOLINTEND
};

template <>
struct SimpleWeightedEntry<::std::vector<::std::shared_ptr<::PoolAliasBinding>>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkf728c2;
    ::ll::UntypedStorage<4, 4>  mUnkc0b7f1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SimpleWeightedEntry& operator=(SimpleWeightedEntry const&);
    SimpleWeightedEntry();
    // NOLINTEND
};

} // namespace Core
