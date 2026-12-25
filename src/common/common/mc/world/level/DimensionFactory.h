#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/platform/brstd/move_only_function.h"
#include "mc/util/OwnerPtrFactory.h"
#include "mc/world/level/DimensionFactoryArguments.h"
#include "mc/world/level/IDimensionFactory.h"

// auto generated forward declare list
// clang-format off
class Dimension;
struct DerivedDimensionArguments;
// clang-format on

class ILevel;
class Scheduler;
class Dimension;

class DimensionFactory : public ::IDimensionFactory {
public:
    // member variables
    // NOLINTBEGIN
    ::OwnerPtrFactory<::Dimension, ::DerivedDimensionArguments&&> mDimensionFactory;
    ::DimensionFactoryArguments                                   mArgs;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::OwnerPtr<::Dimension> create(::std::string const& dimensionName) const /*override*/;

    virtual void initializeDimension(::Dimension& dimension) const /*override*/;

    virtual ::OwnerPtrFactory<::Dimension, ::DerivedDimensionArguments&&>& getDimensionOwnerPtrFactory() /*override*/;

    virtual ~DimensionFactory() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit DimensionFactory(::DimensionFactoryArguments&& args);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit DimensionFactory(::DimensionFactoryArguments&& args);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DimensionFactory();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::DimensionFactoryArguments&& args);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::OwnerPtr<::Dimension> $create(::std::string const& dimensionName) const;

    MCNAPI void $initializeDimension(::Dimension& dimension) const;

    MCNAPI ::OwnerPtrFactory<::Dimension, ::DerivedDimensionArguments&&>& $getDimensionOwnerPtrFactory();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
