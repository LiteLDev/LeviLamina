#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/OwnerPtr.h"

// auto generated forward declare list
// clang-format off
class Dimension;
struct DerivedDimensionArguments;
// clang-format on

template <typename T0, typename T1>
class OwnerPtrFactory {};

template <>
class OwnerPtrFactory<::Dimension, ::DerivedDimensionArguments&&> {
public:
    // OwnerPtrFactory<Dimension, DerivedDimensionArguments&&> inner types define
    using FactoryMap =
        ::std::unordered_map<::std::string, ::std::function<::OwnerPtr<::Dimension>(::DerivedDimensionArguments&&)>>;

    using TypeCreator = ::std::function<::OwnerPtr<::Dimension>(::DerivedDimensionArguments&&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk401be7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void registerFactory(
        ::std::string const&                                                    name,
        ::std::function<::OwnerPtr<::Dimension>(::DerivedDimensionArguments&&)> creator
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OwnerPtrFactory& operator=(OwnerPtrFactory const&);
    OwnerPtrFactory();
#endif
    // NOLINTEND
};
