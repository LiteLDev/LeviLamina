#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Services {

class IClientDataTransferConfigurationMappingHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnk768192;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IClientDataTransferConfigurationMappingHandler();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IClientDataTransferConfigurationMappingHandler() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IClientDataTransferConfigurationMappingHandler& operator=(IClientDataTransferConfigurationMappingHandler const&);
    IClientDataTransferConfigurationMappingHandler(IClientDataTransferConfigurationMappingHandler const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Services
