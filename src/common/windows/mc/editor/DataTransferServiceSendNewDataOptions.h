#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Network {

struct DataTransferServiceSendNewDataOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk6f9e71;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataTransferServiceSendNewDataOptions& operator=(DataTransferServiceSendNewDataOptions const&);
    DataTransferServiceSendNewDataOptions();
    // NOLINTEND
};

} // namespace Editor::Network
