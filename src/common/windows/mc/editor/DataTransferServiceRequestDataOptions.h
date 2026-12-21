#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Network {

struct DataTransferServiceRequestDataOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk1c64d9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~DataTransferServiceRequestDataOptions();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataTransferServiceRequestDataOptions& operator=(DataTransferServiceRequestDataOptions const&);
    DataTransferServiceRequestDataOptions();
    DataTransferServiceRequestDataOptions(DataTransferServiceRequestDataOptions const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Network
