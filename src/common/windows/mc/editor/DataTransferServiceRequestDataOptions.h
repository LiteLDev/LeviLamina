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
#if defined(LL_PLAT_C)
    MCNAPI ~DataTransferServiceRequestDataOptions();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    DataTransferServiceRequestDataOptions& operator=(DataTransferServiceRequestDataOptions const&);
    DataTransferServiceRequestDataOptions();
#endif

#if defined(LL_PLAT_C)
    DataTransferServiceRequestDataOptions& operator=(DataTransferServiceRequestDataOptions const&);
    DataTransferServiceRequestDataOptions();
    DataTransferServiceRequestDataOptions(DataTransferServiceRequestDataOptions const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Editor::Network
