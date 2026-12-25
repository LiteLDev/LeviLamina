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

class StructureDataCacheReleaseStructurePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::StructureDataCacheReleaseStructurePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkc4563c;
    ::ll::UntypedStorage<8, 16> mUnka5c18b;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StructureDataCacheReleaseStructurePayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StructureDataCacheReleaseStructurePayload() = default;

    StructureDataCacheReleaseStructurePayload(::mce::UUID const&, ::mce::UUID const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureDataCacheReleaseStructurePayload& operator=(StructureDataCacheReleaseStructurePayload const&);
    StructureDataCacheReleaseStructurePayload(StructureDataCacheReleaseStructurePayload const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
