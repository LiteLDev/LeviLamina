#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/EnableGetWeakRef.h"
#include "mc/editor/MinimapViewType.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Services { struct MinimapMarkerData; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Services {

class MinimapItem : public ::EnableGetWeakRef<::Editor::Services::MinimapItem> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkc9bca5;
    ::ll::UntypedStorage<1, 1>  mUnkce9a39;
    ::ll::UntypedStorage<4, 4>  mUnk3554c4;
    ::ll::UntypedStorage<4, 4>  mUnk5d0235;
    ::ll::UntypedStorage<4, 4>  mUnkc484cd;
    ::ll::UntypedStorage<8, 16> mUnk9f4f6c;
    ::ll::UntypedStorage<4, 4>  mUnk28aec5;
    ::ll::UntypedStorage<4, 4>  mUnkac5030;
    ::ll::UntypedStorage<4, 8>  mUnk25349b;
    ::ll::UntypedStorage<4, 4>  mUnke826f9;
    ::ll::UntypedStorage<4, 4>  mUnkdc229e;
    ::ll::UntypedStorage<4, 4>  mUnk2ef3c1;
    ::ll::UntypedStorage<8, 16> mUnk7a817a;
    ::ll::UntypedStorage<8, 64> mUnk43692f;
    ::ll::UntypedStorage<1, 1>  mUnk13fa10;
    ::ll::UntypedStorage<1, 1>  mUnkd2de74;
    ::ll::UntypedStorage<1, 1>  mUnke5920d;
    ::ll::UntypedStorage<1, 1>  mUnkb5163a;
    ::ll::UntypedStorage<8, 24> mUnk285588;
    ::ll::UntypedStorage<8, 24> mUnkd27646;
    ::ll::UntypedStorage<8, 64> mUnk5be9d6;
    ::ll::UntypedStorage<4, 8>  mUnkccef9d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    MinimapItem(::mce::UUID id, int viewSizeX, int viewSizeZ, ::Editor::Services::MinimapViewType minimapViewType);

    MCNAPI ~MinimapItem();

    MCNAPI void
    addCustomMarker(::std::string const& iconIdentifier, ::std::vector<::Editor::Services::MinimapMarkerData> data);

    MCNAPI void addLocationMarker(::std::vector<::Editor::Services::MinimapMarkerData> data);

    MCNAPI bool hasCustomGroup(::std::string const& iconIdentifier) const;

#if defined(LL_PLAT_C)
    MCNAPI void markChunkDirty(int blockX, int blockZ);

    MCNAPI void removeAllCustomMarkers();

    MCNAPI void setMultiplayerMarkers(::std::vector<::Editor::Services::MinimapMarkerData> data);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinimapItem& operator=(MinimapItem const&);
    MinimapItem();
    MinimapItem(MinimapItem const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::mce::UUID id, int viewSizeX, int viewSizeZ, ::Editor::Services::MinimapViewType minimapViewType);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Services
