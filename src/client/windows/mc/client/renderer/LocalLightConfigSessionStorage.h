#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/editor/serviceproviders/IClientDataTransferSessionStorage.h"

class LocalLightConfigSessionStorage : public ::Editor::Services::IClientDataTransferSessionStorage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk3b99ca;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LocalLightConfigSessionStorage() /*override*/ = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LocalLightConfigSessionStorage& operator=(LocalLightConfigSessionStorage const&);
    LocalLightConfigSessionStorage();
    LocalLightConfigSessionStorage(LocalLightConfigSessionStorage const&);
    // NOLINTEND
};
