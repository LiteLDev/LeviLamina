#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/audio/online_streaming/IOnlineAudioFetcherUpdateHandle.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
namespace Audio { class OnlineAudioEncryptionData; }
namespace Audio { class OnlineStreamedAudioBuffer; }
namespace Audio { struct FetcherConfig; }
namespace Audio { struct HttpRangeResponse; }
namespace Audio { struct OnlineAudioFetcherUpdateInput; }
namespace Audio { struct OnlineAudioFetcherUpdateOutput; }
namespace Bedrock::Threading { template <typename T0> class Async; }
// clang-format on

namespace Audio {

class HttpAudioFetchCoordinator : public ::Audio::IOnlineAudioFetcherUpdateHandle,
                                  public ::std::enable_shared_from_this<::Audio::HttpAudioFetchCoordinator> {
public:
    // HttpAudioFetchCoordinator inner types declare
    // clang-format off
    struct ActiveRequest;
    // clang-format on

    // HttpAudioFetchCoordinator inner types define
    enum class FetchPhase : int {
        Audio              = 0,
        InitializationData = 1,
    };

    struct ActiveRequest {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnkda12a8;
        ::ll::UntypedStorage<8, 16> mUnk94ed32;
        ::ll::UntypedStorage<8, 8>  mUnk43bd01;
        ::ll::UntypedStorage<8, 16> mUnkc41455;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ActiveRequest& operator=(ActiveRequest const&);
        ActiveRequest();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnka65bff;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnk53b753;
    ::ll::UntypedStorage<8, 16>                                      mUnk184d8f;
    ::ll::UntypedStorage<8, 48>                                      mUnk6b9b05;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 56)>                   mUnk7593cf;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>                   mUnk2e17f9;
    ::ll::UntypedStorage<8, 56>                                      mUnk6137b0;
    ::ll::UntypedStorage<8, 8>                                       mUnke96014;
    ::ll::UntypedStorage<8, 8>                                       mUnkadd5b9;
    ::ll::UntypedStorage<8, 8>                                       mUnkc4fe7e;
    ::ll::UntypedStorage<8, 8>                                       mUnk1ee94e;
    ::ll::UntypedStorage<8, 8>                                       mUnk29d8f6;
    ::ll::UntypedStorage<4, 4>                                       mUnkc16225;
    ::ll::UntypedStorage<4, 4>                                       mUnk35cf46;
    ::ll::UntypedStorage<8, 8>                                       mUnk86feb7;
    ::ll::UntypedStorage<8, 8>                                       mUnk540ded;
    ::ll::UntypedStorage<8, 8>                                       mUnk643bff;
    ::ll::UntypedStorage<8, 96>                                      mUnka6a3ae;
    ::ll::UntypedStorage<8, 96>                                      mUnk45bb7a;
    ::ll::UntypedStorage<8, 16>                                      mUnkaae729;
    ::ll::UntypedStorage<8, 96>                                      mUnk97bc78;
    ::ll::UntypedStorage<8, 96>                                      mUnkdf10a9;
    ::ll::UntypedStorage<1, 1>                                       mUnk715812;
    ::ll::UntypedStorage<1, 1>                                       mUnkf11a62;
    ::ll::UntypedStorage<4, 4>                                       mUnk419395;
    ::ll::UntypedStorage<1, 1>                                       mUnkdd6df1;
    ::ll::UntypedStorage<8, 40>                                      mUnkc94846;
    ::ll::UntypedStorage<8, 16>                                      mUnkf9ad60;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~HttpAudioFetchCoordinator() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~HttpAudioFetchCoordinator() /*override*/;
#endif

    virtual ::Audio::OnlineAudioFetcherUpdateOutput update(
        ::std::chrono::steady_clock::time_point       currentTime,
        ::Audio::OnlineAudioFetcherUpdateInput const& input
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI bool _isSeekTargetReady(::std::lock_guard<::std::mutex> const&) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _processCompletedResponse(
        ::std::lock_guard<::std::mutex> const&,
        ::std::chrono::steady_clock::time_point currentTime
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void _tryIssueRequest();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _updateSeekReadiness(::std::lock_guard<::std::mutex> const& lock);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void stop();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _processCompletedResponse(::std::chrono::steady_clock::time_point currentTime);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HttpAudioFetchCoordinator(
        ::std::string,
        ::std::shared_ptr<::Audio::OnlineStreamedAudioBuffer>,
        ::Audio::FetcherConfig,
        ::brstd::move_only_function<::Bedrock::Threading::Async<void>(
            ::std::string const&,
            uint64,
            uint64,
            ::std::chrono::seconds,
            ::brstd::move_only_function<void(::Audio::HttpRangeResponse)>
        )>,
        ::std::optional<::Audio::OnlineAudioEncryptionData>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HttpAudioFetchCoordinator& operator=(HttpAudioFetchCoordinator const&);
    HttpAudioFetchCoordinator();
    HttpAudioFetchCoordinator(HttpAudioFetchCoordinator const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::Audio::OnlineAudioFetcherUpdateOutput
    $update(::std::chrono::steady_clock::time_point currentTime, ::Audio::OnlineAudioFetcherUpdateInput const& input);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Audio
