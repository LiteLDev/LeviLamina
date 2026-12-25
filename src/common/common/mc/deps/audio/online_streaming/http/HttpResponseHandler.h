#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Audio { class OnlineAudioEncryptionData; }
namespace Audio { class OnlineStreamedAudioBuffer; }
#if defined(LL_PLAT_A)
namespace Audio { struct HttpRangeResponse; }
#endif
namespace Audio { struct OnlineAudioFetchRange; }
// clang-format on

namespace Audio {

class HttpResponseHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnk621211;
    ::ll::UntypedStorage<8, 16>                    mUnkdd7f5c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 56)> mUnkb59da1;
    ::ll::UntypedStorage<1, 1>                     mUnkd05684;
    ::ll::UntypedStorage<1, 1>                     mUnk331f9e;
    ::ll::UntypedStorage<8, 8>                     mUnk86ab58;
    ::ll::UntypedStorage<4, 4>                     mUnkeed368;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void onResponseReceived(::Audio::HttpRangeResponse response);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HttpResponseHandler(
        ::gsl::not_null<::std::shared_ptr<::Audio::OnlineStreamedAudioBuffer>>,
        ::Audio::OnlineAudioFetchRange,
        ::std::optional<::Audio::OnlineAudioEncryptionData>
    );

    ~HttpResponseHandler() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HttpResponseHandler& operator=(HttpResponseHandler const&);
    HttpResponseHandler();
    // NOLINTEND
};

} // namespace Audio
