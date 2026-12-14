#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Network {

class HotbarCollectionSelectedIndexChangedPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::HotbarCollectionSelectedIndexChangedPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk7797f4;
    ::ll::UntypedStorage<8, 8>  mUnkcd31d5;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~HotbarCollectionSelectedIndexChangedPayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HotbarCollectionSelectedIndexChangedPayload() = default;

    HotbarCollectionSelectedIndexChangedPayload(::HashedString const&, uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HotbarCollectionSelectedIndexChangedPayload& operator=(HotbarCollectionSelectedIndexChangedPayload const&);
    HotbarCollectionSelectedIndexChangedPayload(HotbarCollectionSelectedIndexChangedPayload const&);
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
