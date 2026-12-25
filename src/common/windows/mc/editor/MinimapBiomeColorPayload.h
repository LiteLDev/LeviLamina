#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
namespace mce { class Color; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Network {

class MinimapBiomeColorPayload : public ::Editor::Network::NetworkPayload<::Editor::Network::MinimapBiomeColorPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkaa13d5;
    ::ll::UntypedStorage<8, 64> mUnk64b2c8;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinimapBiomeColorPayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MinimapBiomeColorPayload() = default;

    MinimapBiomeColorPayload(::mce::UUID const&, ::std::unordered_map<::std::string, ::mce::Color> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinimapBiomeColorPayload& operator=(MinimapBiomeColorPayload const&);
    MinimapBiomeColorPayload(MinimapBiomeColorPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
