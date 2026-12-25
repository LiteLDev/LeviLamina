#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Services {

class IClientDataTransferSessionStorage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnkc3c7a9;
    ::ll::UntypedStorage<1, 1> mUnk401b44;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IClientDataTransferSessionStorage() = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IClientDataTransferSessionStorage() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IClientDataTransferSessionStorage& operator=(IClientDataTransferSessionStorage const&);
    IClientDataTransferSessionStorage(IClientDataTransferSessionStorage const&);
    // NOLINTEND
};

} // namespace Editor::Services
