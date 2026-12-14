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

class StructureDataCacheDeleteStructurePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::StructureDataCacheDeleteStructurePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk329aa2;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StructureDataCacheDeleteStructurePayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StructureDataCacheDeleteStructurePayload() = default;

    explicit StructureDataCacheDeleteStructurePayload(::mce::UUID const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureDataCacheDeleteStructurePayload& operator=(StructureDataCacheDeleteStructurePayload const&);
    StructureDataCacheDeleteStructurePayload(StructureDataCacheDeleteStructurePayload const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
