#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ILevel;
class MockableOwnedBlockSource;
struct DimensionType;
// clang-format on

class BlockSourceFactoryImpl : public ::ll::IndirectReturn<BlockSourceFactoryImpl> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk4aac1f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit BlockSourceFactoryImpl(::gsl::not_null<::ILevel*> level);
#endif

    MCNAPI void _createOrUpdate(::MockableOwnedBlockSource& region, ::DimensionType type) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit BlockSourceFactoryImpl(::gsl::not_null<::ILevel*> level);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockSourceFactoryImpl& operator=(BlockSourceFactoryImpl const&);
    BlockSourceFactoryImpl();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::gsl::not_null<::ILevel*> level);
#endif
    // NOLINTEND
};
