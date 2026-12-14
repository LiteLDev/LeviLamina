#pragma once

#include "mc/_HeaderOutputPredefine.h"

class RoomDefinition : public ::std::enable_shared_from_this<::RoomDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    int                                                mIndex;
    ::std::vector<::std::shared_ptr<::RoomDefinition>> mConnections;
    ::std::vector<bool>                                mHasOpening;
    bool                                               mClaimed;
    bool                                               mIsSource;
    int                                                mScanIndex;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool findSource(int scanIndex);

    MCNAPI void setConnection(uchar const& direction, ::std::shared_ptr<::RoomDefinition> definition);

#if defined(LL_PLAT_A)
    MCNAPI RoomDefinition(::RoomDefinition const&);

    MCNAPI ~RoomDefinition();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RoomDefinition() = default;

    explicit RoomDefinition(int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    RoomDefinition& operator=(RoomDefinition const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::RoomDefinition const&);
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
