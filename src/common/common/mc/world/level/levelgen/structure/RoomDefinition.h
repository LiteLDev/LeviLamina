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
    MCNAPI RoomDefinition(::RoomDefinition const&);

    MCNAPI ~RoomDefinition();

    MCNAPI bool findSource(int scanIndex);

    MCNAPI void setConnection(uchar const& direction, ::std::shared_ptr<::RoomDefinition> definition);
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
    RoomDefinition& operator=(RoomDefinition const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::RoomDefinition const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
