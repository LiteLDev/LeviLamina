#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class HashedString;
class Vec3;
// clang-format on

namespace Editor::Network {

class NativeBrushBlockChangeListPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::NativeBrushBlockChangeListPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnka64aa2;
    ::ll::UntypedStorage<8, 24> mUnk500a95;
    ::ll::UntypedStorage<1, 1>  mUnk70bbb2;
    ::ll::UntypedStorage<4, 12> mUnk74ec12;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NativeBrushBlockChangeListPayload() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI NativeBrushBlockChangeListPayload(
        ::std::vector<::BlockPos> const&     blockPositions,
        ::std::vector<::HashedString> const& blockTypes,
        uchar                                faceId,
        ::Vec3 const&                        faceIntersection
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NativeBrushBlockChangeListPayload() = default;

#if defined(LL_PLAT_S)
    NativeBrushBlockChangeListPayload(
        ::std::vector<::BlockPos> const&     blockPositions,
        ::std::vector<::HashedString> const& blockTypes,
        uchar                                faceId,
        ::Vec3 const&                        faceIntersection
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NativeBrushBlockChangeListPayload& operator=(NativeBrushBlockChangeListPayload const&);
    NativeBrushBlockChangeListPayload(NativeBrushBlockChangeListPayload const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::vector<::BlockPos> const&     blockPositions,
        ::std::vector<::HashedString> const& blockTypes,
        uchar                                faceId,
        ::Vec3 const&                        faceIntersection
    );
#endif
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
