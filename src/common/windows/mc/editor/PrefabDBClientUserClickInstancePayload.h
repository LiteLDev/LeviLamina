#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"
#include "mc/server/editor/selection/INetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Network {

class PrefabDBClientUserClickInstancePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::PrefabDBClientUserClickInstancePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk6ed5a5;
    ::ll::UntypedStorage<1, 1>  mUnk15d228;
    ::ll::UntypedStorage<1, 1>  mUnk497eef;
    ::ll::UntypedStorage<1, 1>  mUnk394649;
    ::ll::UntypedStorage<1, 2>  mUnk9d73b7;
    ::ll::UntypedStorage<4, 16> mUnkce8bb9;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PrefabDBClientUserClickInstancePayload() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PrefabDBClientUserClickInstancePayload() = default;

    explicit PrefabDBClientUserClickInstancePayload(::mce::UUID const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PrefabDBClientUserClickInstancePayload& operator=(PrefabDBClientUserClickInstancePayload const&);
    PrefabDBClientUserClickInstancePayload(PrefabDBClientUserClickInstancePayload const&);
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
