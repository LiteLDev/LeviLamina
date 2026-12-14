#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace mce { class UUID; }
// clang-format on

namespace Editor::Network {

class StructureDataCacheStructureNotFoundPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::StructureDataCacheStructureNotFoundPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk2b7538;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StructureDataCacheStructureNotFoundPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StructureDataCacheStructureNotFoundPayload() = default;

    explicit StructureDataCacheStructureNotFoundPayload(::mce::UUID const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureDataCacheStructureNotFoundPayload& operator=(StructureDataCacheStructureNotFoundPayload const&);
    StructureDataCacheStructureNotFoundPayload(StructureDataCacheStructureNotFoundPayload const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
