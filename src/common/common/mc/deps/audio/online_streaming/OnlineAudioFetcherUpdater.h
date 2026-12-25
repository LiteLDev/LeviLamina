#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Audio { class AudioDecodeContext; }
namespace Audio { class IOnlineAudioFetcherUpdateHandle; }
#endif
// clang-format on

namespace Audio {

class OnlineAudioFetcherUpdater {
public:
    // OnlineAudioFetcherUpdater inner types declare
    // clang-format off
    struct Entry;
    // clang-format on

    // OnlineAudioFetcherUpdater inner types define
    struct Entry {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnk912561;
        ::ll::UntypedStorage<8, 16> mUnkc0cd15;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI ~Entry();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        Entry& operator=(Entry const&);
        Entry();
#endif

#if !defined(LL_PLAT_S)
        Entry& operator=(Entry const&);
        Entry();
        Entry(Entry const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkfd84c4;
    ::ll::UntypedStorage<8, 24>                                      mUnka7c8c9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void
    add(::std::shared_ptr<::Audio::IOnlineAudioFetcherUpdateHandle> fetcherUpdateHandle,
        ::std::shared_ptr<::Audio::AudioDecodeContext>              audioDecodeContext);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OnlineAudioFetcherUpdater& operator=(OnlineAudioFetcherUpdater const&);
    OnlineAudioFetcherUpdater();
#endif
    // NOLINTEND
};

} // namespace Audio
