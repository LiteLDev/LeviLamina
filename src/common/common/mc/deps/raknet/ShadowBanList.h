#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace RakNet { struct SystemAddress; }
// clang-format on

namespace RakNet {

class ShadowBanList {
public:
    // ShadowBanList inner types declare
    // clang-format off
    struct Entry;
    // clang-format on

    // ShadowBanList inner types define
    using BanCallback = ::std::function<void(::std::string const&)>;

    using Ip = ::std::array<::std::byte, 16>;

#if !defined(LL_PLAT_A)
    using LoggingFunctor = ::std::function<void(::std::string const&)>;
#endif

    using Time = ::std::chrono::seconds;

    struct Entry {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 16> mUnkf3e635;
        ::ll::UntypedStorage<8, 8>  mUnka6c14b;
        ::ll::UntypedStorage<2, 2>  mUnk1a30db;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Entry& operator=(Entry const&);
        Entry();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::chrono::seconds                                             banExpiryDuration;
    ::std::chrono::seconds                                             appHandshakeGracePeriod;
    ::std::array<::std::optional<::RakNet::ShadowBanList::Entry>, 256> mEntries;
    ::std::function<void(::std::string const&)>                        mBanCallback;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ShadowBanList(
        ::std::function<void(::std::string const&)> addBanCallback,
        ::std::chrono::seconds                      banExpiryDuration,
        ::std::chrono::seconds                      appHandshakeGracePeriod
    );

    MCNAPI ~ShadowBanList();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ushort addBan(::RakNet::SystemAddress const& addr, ::std::chrono::seconds time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ushort addBan(::RakNet::SystemAddress const& addr, ::std::chrono::seconds const time);

    MCNAPI bool tryUnban(::RakNet::SystemAddress const& addr);

    MCNAPI uint64 updateBans(::std::chrono::seconds const now);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ShadowBanList(
        ::std::function<void(::std::string const&)> addBanCallback,
        ::std::chrono::seconds                      banExpiryDuration,
        ::std::chrono::seconds                      appHandshakeGracePeriod
    );

    ~ShadowBanList() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ShadowBanList();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::function<void(::std::string const&)> addBanCallback,
        ::std::chrono::seconds                      banExpiryDuration,
        ::std::chrono::seconds                      appHandshakeGracePeriod
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace RakNet
