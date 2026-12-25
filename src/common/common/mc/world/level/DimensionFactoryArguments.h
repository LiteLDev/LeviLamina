#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class Dimension;
struct DerivedDimensionArguments;
template <typename T0, typename T1> class OwnerPtrFactory;
// clang-format on

struct DimensionFactoryArguments {
public:
    // DimensionFactoryArguments inner types declare
    // clang-format off
    struct Dependencies;
    // clang-format on

    // DimensionFactoryArguments inner types define
    struct Dependencies {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24>                    mUnk6ef6ab;
        ::ll::UntypedStorage<8, 24>                    mUnk6e7884;
        ::ll::UntypedStorage<8, 8>                     mUnkb15ea5;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> LL_PLATVAL_CA(mUnk96cd72, mUnkdb22e6);
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Dependencies();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Dependencies& operator=(Dependencies const&);
        Dependencies();
        Dependencies(Dependencies const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::brstd::move_only_function<::OwnerPtr<
        ::Dimension>(::OwnerPtrFactory<::Dimension, ::DerivedDimensionArguments&&> const&, ::std::string const&) const>
        mCreate;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<::OwnerPtr<
        ::Dimension>(::OwnerPtrFactory<::Dimension, ::DerivedDimensionArguments&&> const&, ::std::string const&) const>
        mCreate;
#endif
#if !defined(LL_PLAT_A)
    ::brstd::move_only_function<void(::Dimension&) const> mInit;
#endif
#if defined(LL_PLAT_A)
    ::brstd::move_only_function<void(::Dimension&) const> mInit;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::DimensionFactoryArguments create(::DimensionFactoryArguments::Dependencies&& deps);
    // NOLINTEND
};
