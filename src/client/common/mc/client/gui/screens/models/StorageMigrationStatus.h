#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/StorageMigrationState.h"
#include "mc/deps/core/file/PathBuffer.h"

struct StorageMigrationStatus {
public:
    // member variables
    // NOLINTBEGIN
    ::Core::PathBuffer<::std::string>       mCurrentFolderName;
    ::std::string                           mProgressMessage;
    ::std::optional<::std::string>          mLocationString;
    ::std::atomic<float>                    mPercentComplete;
    ::std::atomic<uint>                     mNumFilesCopied;
    ::std::atomic<uint>                     mNumFilesTotal;
    ::std::atomic<uint64>                   mBytesTransferred;
    ::std::atomic<uint64>                   mBytesTotal;
    ::std::atomic<::StorageMigrationState>  mState;
    ::std::atomic<int>                      mErrorCode;
    ::std::chrono::steady_clock::time_point mStartTime;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~StorageMigrationStatus();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
