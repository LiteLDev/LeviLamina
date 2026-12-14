#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OperationNodeDetails {

class Storage {
public:
    // member variables
    // NOLINTBEGIN
    uint64                    mReadableBytes;
    uint64                    mWriteableBytes;
    ::std::unique_ptr<char[]> mReadStorage;
    ::std::unique_ptr<char[]> mWriteStorage;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~Storage();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Storage(::OperationNodeDetails::Storage const&) = default;

    Storage(::OperationNodeDetails::Storage&&) = default;

    explicit Storage(uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Storage& operator=(Storage const&);
    Storage();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OperationNodeDetails
