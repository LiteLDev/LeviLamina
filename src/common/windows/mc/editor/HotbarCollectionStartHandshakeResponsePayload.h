#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace Editor { struct HotbarCollectionSnapshot; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class HotbarCollectionStartHandshakeResponsePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::HotbarCollectionStartHandshakeResponsePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk490824;
    ::ll::UntypedStorage<8, 48> mUnk1295c1;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~HotbarCollectionStartHandshakeResponsePayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HotbarCollectionStartHandshakeResponsePayload() = default;

    HotbarCollectionStartHandshakeResponsePayload(::std::vector<::Editor::HotbarCollectionSnapshot>, ::HashedString&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HotbarCollectionStartHandshakeResponsePayload& operator=(HotbarCollectionStartHandshakeResponsePayload const&);
    HotbarCollectionStartHandshakeResponsePayload(HotbarCollectionStartHandshakeResponsePayload const&);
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
