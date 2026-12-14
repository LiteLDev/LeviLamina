#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/RealmsWorldUploadResult.h"
#include "mc/editor/network/NetworkPayload.h"

namespace Editor::Network {

class RealmWorldUploadResponsePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::RealmWorldUploadResponsePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk148529;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmWorldUploadResponsePayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RealmWorldUploadResponsePayload() = default;

    explicit RealmWorldUploadResponsePayload(::Editor::Services::RealmsWorldUploadResult const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmWorldUploadResponsePayload& operator=(RealmWorldUploadResponsePayload const&);
    RealmWorldUploadResponsePayload(RealmWorldUploadResponsePayload const&);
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

} // namespace Editor::Network
