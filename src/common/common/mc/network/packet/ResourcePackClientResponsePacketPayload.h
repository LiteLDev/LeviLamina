#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/ResourcePackResponse.h"

struct ResourcePackClientResponsePacketPayload {
public:
    // ResourcePackClientResponsePacketPayload inner types declare
    // clang-format off
    struct Cancel;
    struct Downloading;
    struct DownloadingFinished;
    struct ResourcePackStackFinished;
    // clang-format on

    // ResourcePackClientResponsePacketPayload inner types define
    using Response = ::std::variant<
        ::ResourcePackClientResponsePacketPayload::Cancel,
        ::ResourcePackClientResponsePacketPayload::Downloading,
        ::ResourcePackClientResponsePacketPayload::DownloadingFinished,
        ::ResourcePackClientResponsePacketPayload::ResourcePackStackFinished>;

    struct Cancel {};

    struct Downloading {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::set<::std::string> mDownloadingPacks;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI bool operator==(::ResourcePackClientResponsePacketPayload::Downloading const&) const;
#endif

#if defined(LL_PLAT_C)
        MCAPI ~Downloading();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCFOLD void $destructor();
#endif
        // NOLINTEND
    };

    struct DownloadingFinished {};

    struct ResourcePackStackFinished {};

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::ResourcePackClientResponsePacketPayload::Cancel,
        ::ResourcePackClientResponsePacketPayload::Downloading,
        ::ResourcePackClientResponsePacketPayload::DownloadingFinished,
        ::ResourcePackClientResponsePacketPayload::ResourcePackStackFinished>
        mResponse;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit ResourcePackClientResponsePacketPayload(::ResourcePackResponse response);

    MCNAPI ResourcePackClientResponsePacketPayload(
        ::ResourcePackResponse    response,
        ::std::set<::std::string> downloadingPacks
    );
#endif

#if !defined(LL_PLAT_A)
    MCAPI ~ResourcePackClientResponsePacketPayload();
#endif

    MCNAPI ::std::set<::std::string> const& getDownloadingPacks() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isResponse(::ResourcePackResponse haveThis) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ResourcePackClientResponsePacketPayload() = default;

#if defined(LL_PLAT_S)
    explicit ResourcePackClientResponsePacketPayload(::ResourcePackResponse response);

    ResourcePackClientResponsePacketPayload(
        ::ResourcePackResponse    response,
        ::std::set<::std::string> downloadingPacks
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::ResourcePackResponse response);

    MCNAPI void* $constructor(::ResourcePackResponse response, ::std::set<::std::string> downloadingPacks);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCFOLD void $destructor();
#endif
    // NOLINTEND
};
