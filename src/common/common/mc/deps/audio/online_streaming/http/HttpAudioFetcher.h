#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/audio/online_streaming/IOnlineAudioFetcher.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class TaskGroup;
#endif
namespace Audio { class IOnlineAudioFetcherUpdateHandle; }
namespace Audio { class OnlineAudioEncryptionData; }
namespace Audio { class OnlineStreamedAudioBuffer; }
namespace Audio { struct FetcherConfig; }
namespace Audio { struct HttpRangeResponse; }
namespace Audio { struct OnlineAudioFetchStartRequest; }
namespace Audio { struct OnlineAudioFetcherSnapshot; }
#if !defined(LL_PLAT_S)
namespace Audio { struct OnlineStreamConfig; }
#endif
namespace Bedrock::Threading { template <typename T0> class Async; }
// clang-format on

namespace Audio {

class HttpAudioFetcher : public ::Audio::IOnlineAudioFetcher {
public:
    // HttpAudioFetcher inner types define
    using InflightRequestHandle = ::Bedrock::Threading::Async<void>;

    using RequestDispatcher = ::brstd::move_only_function<::Bedrock::Threading::Async<void>(
        ::std::string const&,
        uint64,
        uint64,
        ::std::chrono::seconds,
        ::brstd::move_only_function<void(::Audio::HttpRangeResponse)>
    )>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk1d0c11;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~HttpAudioFetcher() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~HttpAudioFetcher() /*override*/;
#endif

    virtual void start(::Audio::OnlineAudioFetchStartRequest request) /*override*/;

    virtual void stop() /*override*/;

    virtual void notifyPlaybackStarted() /*override*/;

    virtual ::Audio::OnlineAudioFetcherSnapshot getSnapshot() const /*override*/;

    virtual ::std::shared_ptr<::Audio::IOnlineAudioFetcherUpdateHandle> getUpdateHandle() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HttpAudioFetcher(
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
    HttpAudioFetcher& operator=(HttpAudioFetcher const&);
    HttpAudioFetcher();
    HttpAudioFetcher(HttpAudioFetcher const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::brstd::move_only_function<::std::unique_ptr<::Audio::IOnlineAudioFetcher>(
        ::std::string const&,
        ::std::shared_ptr<::Audio::OnlineStreamedAudioBuffer>,
        ::Audio::OnlineStreamConfig const&,
        ::std::optional<::Audio::OnlineAudioEncryptionData>
    )> createFetcherFactory(::Bedrock::NotNullNonOwnerPtr<::TaskGroup> const& taskGroup);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $start(::Audio::OnlineAudioFetchStartRequest request);

    MCNAPI void $stop();

    MCNAPI void $notifyPlaybackStarted();

    MCNAPI ::Audio::OnlineAudioFetcherSnapshot $getSnapshot() const;

    MCNAPI ::std::shared_ptr<::Audio::IOnlineAudioFetcherUpdateHandle> $getUpdateHandle();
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
