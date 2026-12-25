#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OperationNodeDetails {

class OperationNodeBase {
public:
    // member variables
    // NOLINTBEGIN
    int64 mSeed;
    int64 mSeedMixup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~OperationNodeBase() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~OperationNodeBase();
#endif

    virtual void init(int64 seed);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit OperationNodeBase(uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OperationNodeBase();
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
    MCNAPI void $init(int64 seed);
    // NOLINTEND
};

} // namespace OperationNodeDetails
