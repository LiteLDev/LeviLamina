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

class HotbarCollectionHotbarRemovedPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::HotbarCollectionHotbarRemovedPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk439654;
    ::ll::UntypedStorage<8, 48> mUnka81c38;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~HotbarCollectionHotbarRemovedPayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HotbarCollectionHotbarRemovedPayload() = default;

    HotbarCollectionHotbarRemovedPayload(::HashedString const&, ::HashedString const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HotbarCollectionHotbarRemovedPayload& operator=(HotbarCollectionHotbarRemovedPayload const&);
    HotbarCollectionHotbarRemovedPayload(HotbarCollectionHotbarRemovedPayload const&);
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
