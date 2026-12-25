#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/RealmsWorldDownloadResult.h"
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Services { struct EditorRealmsWorld; }
// clang-format on

namespace Editor::Network {

class RealmWorldListDownloadPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::RealmWorldListDownloadPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnked8eae;
    ::ll::UntypedStorage<4, 4>  mUnk2d144e;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmWorldListDownloadPayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RealmWorldListDownloadPayload() = default;

    RealmWorldListDownloadPayload(
        ::std::vector<::Editor::Services::EditorRealmsWorld> const&&,
        ::Editor::Services::RealmsWorldDownloadResult const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmWorldListDownloadPayload& operator=(RealmWorldListDownloadPayload const&);
    RealmWorldListDownloadPayload(RealmWorldListDownloadPayload const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
