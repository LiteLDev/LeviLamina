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

class GuidePlaneSetGlobalVisibilityPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::GuidePlaneSetGlobalVisibilityPayload>,
  public ::Editor::Network::GuidePlaneCommonBasePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk5265ef;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GuidePlaneSetGlobalVisibilityPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GuidePlaneSetGlobalVisibilityPayload() = default;

    GuidePlaneSetGlobalVisibilityPayload(::mce::UUID const&, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GuidePlaneSetGlobalVisibilityPayload& operator=(GuidePlaneSetGlobalVisibilityPayload const&);
    GuidePlaneSetGlobalVisibilityPayload(GuidePlaneSetGlobalVisibilityPayload const&);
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
