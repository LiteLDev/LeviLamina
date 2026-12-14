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

class StructureDataCacheRequestStructurePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::StructureDataCacheRequestStructurePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd9f350;
    ::ll::UntypedStorage<8, 16> mUnk4a2a32;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StructureDataCacheRequestStructurePayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StructureDataCacheRequestStructurePayload() = default;

    StructureDataCacheRequestStructurePayload(::mce::UUID const&, ::mce::UUID const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureDataCacheRequestStructurePayload& operator=(StructureDataCacheRequestStructurePayload const&);
    StructureDataCacheRequestStructurePayload(StructureDataCacheRequestStructurePayload const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
