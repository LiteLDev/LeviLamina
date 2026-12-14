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

class HotbarCollectionActiveHotbarChangedPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::HotbarCollectionActiveHotbarChangedPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk422c00;
    ::ll::UntypedStorage<8, 48> mUnk193fb1;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~HotbarCollectionActiveHotbarChangedPayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HotbarCollectionActiveHotbarChangedPayload() = default;

    HotbarCollectionActiveHotbarChangedPayload(::HashedString const&, ::HashedString const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HotbarCollectionActiveHotbarChangedPayload& operator=(HotbarCollectionActiveHotbarChangedPayload const&);
    HotbarCollectionActiveHotbarChangedPayload(HotbarCollectionActiveHotbarChangedPayload const&);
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
