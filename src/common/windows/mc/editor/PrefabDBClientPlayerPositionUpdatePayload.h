#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace cereal { struct ReflectionCtx; }
struct DimensionType;
// clang-format on

namespace Editor::Network {

class PrefabDBClientPlayerPositionUpdatePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::PrefabDBClientPlayerPositionUpdatePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnkbc840f;
    ::ll::UntypedStorage<4, 4>  mUnk54110b;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PrefabDBClientPlayerPositionUpdatePayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PrefabDBClientPlayerPositionUpdatePayload() = default;

    PrefabDBClientPlayerPositionUpdatePayload(::DimensionType const&, ::Vec3 const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PrefabDBClientPlayerPositionUpdatePayload& operator=(PrefabDBClientPlayerPositionUpdatePayload const&);
    PrefabDBClientPlayerPositionUpdatePayload(PrefabDBClientPlayerPositionUpdatePayload const&);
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
