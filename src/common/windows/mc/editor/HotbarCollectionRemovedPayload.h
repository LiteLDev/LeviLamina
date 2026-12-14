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

class HotbarCollectionRemovedPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::HotbarCollectionRemovedPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnkac6432;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~HotbarCollectionRemovedPayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HotbarCollectionRemovedPayload() = default;

    explicit HotbarCollectionRemovedPayload(::HashedString const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HotbarCollectionRemovedPayload& operator=(HotbarCollectionRemovedPayload const&);
    HotbarCollectionRemovedPayload(HotbarCollectionRemovedPayload const&);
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
