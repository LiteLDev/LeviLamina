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

class ThumbnailCacheFetchReplyPayload
: public ::Editor::Network::NetworkPayload<::Editor::Network::ThumbnailCacheFetchReplyPayload> {
public:
    // ThumbnailCacheFetchReplyPayload inner types define
    using PayloadVariantData = ::std::variant<::Editor::ThumbnailFileBytes, ::std::string>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk5efd32;
    ::ll::UntypedStorage<4, 4>  mUnka4dbd0;
    ::ll::UntypedStorage<8, 48> mUnk94656d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ThumbnailCacheFetchReplyPayload() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ThumbnailCacheFetchReplyPayload(
        ::mce::UUID const&                                          id,
        uint                                                        hash,
        ::std::variant<::Editor::ThumbnailFileBytes, ::std::string> data
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ThumbnailCacheFetchReplyPayload() = default;

    ThumbnailCacheFetchReplyPayload(::Editor::Network::ThumbnailCacheFetchReplyPayload&&) = default;

    ::Editor::Network::ThumbnailCacheFetchReplyPayload&
    operator=(::Editor::Network::ThumbnailCacheFetchReplyPayload&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ThumbnailCacheFetchReplyPayload& operator=(ThumbnailCacheFetchReplyPayload const&);
    ThumbnailCacheFetchReplyPayload(ThumbnailCacheFetchReplyPayload const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::mce::UUID const& id, uint hash, ::std::variant<::Editor::ThumbnailFileBytes, ::std::string> data);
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
