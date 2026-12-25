#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/GuidePlaneCommonBasePayload.h"
#include "mc/editor/network/NetworkPayload.h"
#include "mc/platform/UUID.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace Editor { struct GuidePlaneData; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class GuidePlaneAddPayload : public ::Editor::Network::NetworkPayload<::Editor::Network::GuidePlaneAddPayload>,
                             public ::Editor::Network::GuidePlaneCommonBasePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 80> mUnk20c5e2;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GuidePlaneAddPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GuidePlaneAddPayload() = default;

    GuidePlaneAddPayload(::mce::UUID const&, ::Editor::GuidePlaneData const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GuidePlaneAddPayload& operator=(GuidePlaneAddPayload const&);
    GuidePlaneAddPayload(GuidePlaneAddPayload const&);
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
