#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Network {

class ThumbnailCacheFetchRequestPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::ThumbnailCacheFetchRequestPayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk224e2f;
    ::ll::UntypedStorage<4, 4>  mUnk6352b2;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ThumbnailCacheFetchRequestPayload() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ThumbnailCacheFetchRequestPayload() = default;

    ThumbnailCacheFetchRequestPayload(::mce::UUID const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ThumbnailCacheFetchRequestPayload& operator=(ThumbnailCacheFetchRequestPayload const&);
    ThumbnailCacheFetchRequestPayload(ThumbnailCacheFetchRequestPayload const&);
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
