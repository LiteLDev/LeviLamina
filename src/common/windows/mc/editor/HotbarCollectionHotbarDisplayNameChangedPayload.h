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

class HotbarCollectionHotbarDisplayNameChangedPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::HotbarCollectionHotbarDisplayNameChangedPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnkdebbe6;
    ::ll::UntypedStorage<8, 48> mUnk51e369;
    ::ll::UntypedStorage<8, 32> mUnk48c261;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~HotbarCollectionHotbarDisplayNameChangedPayload() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI HotbarCollectionHotbarDisplayNameChangedPayload(
        ::Editor::Network::HotbarCollectionHotbarDisplayNameChangedPayload const&
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HotbarCollectionHotbarDisplayNameChangedPayload() = default;

    HotbarCollectionHotbarDisplayNameChangedPayload(::HashedString const&, ::HashedString const&, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HotbarCollectionHotbarDisplayNameChangedPayload& operator=(HotbarCollectionHotbarDisplayNameChangedPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Network::HotbarCollectionHotbarDisplayNameChangedPayload const&);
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
