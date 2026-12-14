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

class PrefabDBClientInitializedPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::PrefabDBClientInitializedPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk14c1bb;
    ::ll::UntypedStorage<4, 12> mUnk398846;
    ::ll::UntypedStorage<4, 4>  mUnk79a9c7;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PrefabDBClientInitializedPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PrefabDBClientInitializedPayload() = default;

    PrefabDBClientInitializedPayload(int, ::DimensionType const&, ::Vec3 const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PrefabDBClientInitializedPayload& operator=(PrefabDBClientInitializedPayload const&);
    PrefabDBClientInitializedPayload(PrefabDBClientInitializedPayload const&);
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
