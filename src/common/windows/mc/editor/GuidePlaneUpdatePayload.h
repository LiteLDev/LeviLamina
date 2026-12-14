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

class GuidePlaneUpdatePayload : public ::Editor::Network::NetworkPayload<::Editor::Network::GuidePlaneUpdatePayload>,
                                public ::Editor::Network::GuidePlaneCommonBasePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk9c60e1;
    ::ll::UntypedStorage<1, 2>  mUnk571319;
    ::ll::UntypedStorage<4, 20> mUnkb30c75;
    ::ll::UntypedStorage<4, 20> mUnkaad533;
    ::ll::UntypedStorage<4, 16> mUnk7f0a73;
    ::ll::UntypedStorage<4, 16> mUnk4574a3;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GuidePlaneUpdatePayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GuidePlaneUpdatePayload() = default;

    GuidePlaneUpdatePayload(::mce::UUID const&, ::mce::UUID const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GuidePlaneUpdatePayload& operator=(GuidePlaneUpdatePayload const&);
    GuidePlaneUpdatePayload(GuidePlaneUpdatePayload const&);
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
