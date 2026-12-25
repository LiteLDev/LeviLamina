#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/GuidePlaneCommonBasePayload.h"
#include "mc/editor/network/NetworkPayload.h"
#include "mc/platform/UUID.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class GuidePlaneRemovePayload : public ::Editor::Network::NetworkPayload<::Editor::Network::GuidePlaneRemovePayload>,
                                public ::Editor::Network::GuidePlaneCommonBasePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk9b64e2;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GuidePlaneRemovePayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GuidePlaneRemovePayload() = default;

    GuidePlaneRemovePayload(::mce::UUID const&, ::mce::UUID const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GuidePlaneRemovePayload& operator=(GuidePlaneRemovePayload const&);
    GuidePlaneRemovePayload(GuidePlaneRemovePayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
