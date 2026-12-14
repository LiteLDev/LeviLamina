#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/RealmsWorldDownloadResult.h"
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Services { struct EditorRealmsWorldSlot; }
// clang-format on

namespace Editor::Network {

class RealmWorldSlotsDownloadPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::RealmWorldSlotsDownloadPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkda86d1;
    ::ll::UntypedStorage<4, 4>  mUnk647d9f;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmWorldSlotsDownloadPayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RealmWorldSlotsDownloadPayload() = default;

    RealmWorldSlotsDownloadPayload(
        ::std::vector<::Editor::Services::EditorRealmsWorldSlot>&&,
        ::Editor::Services::RealmsWorldDownloadResult&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmWorldSlotsDownloadPayload& operator=(RealmWorldSlotsDownloadPayload const&);
    RealmWorldSlotsDownloadPayload(RealmWorldSlotsDownloadPayload const&);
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
