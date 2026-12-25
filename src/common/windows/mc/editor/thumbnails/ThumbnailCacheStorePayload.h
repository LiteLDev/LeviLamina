#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/network/NetworkPayload.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ThumbnailFileBytes; }
namespace cereal { struct ReflectionCtx; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Network {

class ThumbnailCacheStorePayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::ThumbnailCacheStorePayload> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkbd832f;
    ::ll::UntypedStorage<4, 4>  mUnk79d64e;
    ::ll::UntypedStorage<8, 40> mUnk8f38e0;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ThumbnailCacheStorePayload() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ThumbnailCacheStorePayload(::mce::UUID const& id, uint hash, ::Editor::ThumbnailFileBytes const& data);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ThumbnailCacheStorePayload() = default;

#if defined(LL_PLAT_S)
    ThumbnailCacheStorePayload(::mce::UUID const& id, uint hash, ::Editor::ThumbnailFileBytes const& data);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ThumbnailCacheStorePayload& operator=(ThumbnailCacheStorePayload const&);
    ThumbnailCacheStorePayload(ThumbnailCacheStorePayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::mce::UUID const& id, uint hash, ::Editor::ThumbnailFileBytes const& data);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Network
