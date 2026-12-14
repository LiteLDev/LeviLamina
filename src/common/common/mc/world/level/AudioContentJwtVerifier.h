#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/audio/online_streaming/IAudioContentVerifier.h"
#include "mc/deps/audio/online_streaming/SignedAudioContentSectionType.h"

// auto generated forward declare list
// clang-format off
class WebKey;
namespace Audio { class SignedAudioContent; }
namespace Audio { class VerifiedAudioContent; }
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

class AudioContentJwtVerifier : public ::Audio::IAudioContentVerifier {
public:
    // AudioContentJwtVerifier inner types define
    using TrustedKeyResolver = ::std::function<::std::optional<::WebKey>(::std::string_view)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk118774;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk41e057;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Result<::Audio::VerifiedAudioContent> verifyAndDecode(
        ::Audio::SignedAudioContent const&     signedAudioContent,
        ::Audio::SignedAudioContentSectionType expectedSectionType
    ) const /*override*/;

    virtual ~AudioContentJwtVerifier() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AudioContentJwtVerifier(
        ::std::string                                                  expectedIssuer,
        ::std::function<::std::optional<::WebKey>(::std::string_view)> trustedKeyResolver
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AudioContentJwtVerifier& operator=(AudioContentJwtVerifier const&);
    AudioContentJwtVerifier();
    AudioContentJwtVerifier(AudioContentJwtVerifier const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string                                                  expectedIssuer,
        ::std::function<::std::optional<::WebKey>(::std::string_view)> trustedKeyResolver
    );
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
    MCNAPI ::Bedrock::Result<::Audio::VerifiedAudioContent> $verifyAndDecode(
        ::Audio::SignedAudioContent const&     signedAudioContent,
        ::Audio::SignedAudioContentSectionType expectedSectionType
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
