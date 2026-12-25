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

class GuidePlaneFullSyncPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::GuidePlaneFullSyncPayload>,
  public ::Editor::Network::GuidePlaneCommonBasePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkb9a8c2;
    ::ll::UntypedStorage<1, 1>  mUnk2e2adc;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GuidePlaneFullSyncPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GuidePlaneFullSyncPayload() = default;

    GuidePlaneFullSyncPayload(::mce::UUID const&, ::std::vector<::Editor::GuidePlaneData>, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GuidePlaneFullSyncPayload& operator=(GuidePlaneFullSyncPayload const&);
    GuidePlaneFullSyncPayload(GuidePlaneFullSyncPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Editor::Network
