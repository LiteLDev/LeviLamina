#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class FeedbackParam; }
#if defined(LL_PLAT_A)
namespace webrtc { struct RtpCodec; }
#endif
namespace webrtc { struct RtpCodecParameters; }
namespace webrtc { struct SdpAudioFormat; }
namespace webrtc { struct SdpVideoFormat; }
// clang-format on

namespace webrtc {

struct Codec {
public:
    // Codec inner types define
    enum class ResiliencyType : int {
        kNone    = 0,
        kRed     = 1,
        kUlpfec  = 2,
        kFlexfec = 3,
        kRtx     = 4,
    };

    enum class Type : int {
        kAudio = 0,
        kVideo = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk8e3d89;
    ::ll::UntypedStorage<4, 4>                     mUnk8b9515;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk39ee85;
    ::ll::UntypedStorage<4, 4>                     mUnk7f5a19;
    ::ll::UntypedStorage<4, 4>                     mUnkf4c22d;
    ::ll::UntypedStorage<8, 8>                     mUnkbe653b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnke6339e;
    ::ll::UntypedStorage<8, 48>                    mUnk9d0f66;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk7dbe3b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk274343;
    ::ll::UntypedStorage<8, 24>                    mUnk62d488;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Codec();

    virtual ::webrtc::RtpCodecParameters ToCodecParameters() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit Codec(::webrtc::Codec::Type type);

    MCNAPI Codec(::webrtc::Codec::Type type, int id, ::std::string const& name, int clockrate);
#endif

    MCNAPI Codec(::webrtc::Codec::Type type, int id, ::std::string const& name, int clockrate, uint64 channels);

    MCNAPI Codec(::webrtc::Codec const& c);

    MCNAPI Codec(::webrtc::Codec&& c);

#if defined(LL_PLAT_A)
    MCNAPI explicit Codec(::webrtc::SdpAudioFormat const& c);

    MCNAPI explicit Codec(::webrtc::SdpVideoFormat const& c);
#endif

    MCNAPI void AddFeedbackParam(::webrtc::FeedbackParam const& param);

    MCNAPI bool GetParam(::std::string const& key, ::std::string* out) const;

    MCNAPI bool GetParam(::std::string const& key, int* out) const;

    MCNAPI ::webrtc::Codec::ResiliencyType GetResiliencyType() const;

    MCNAPI bool HasFeedbackParam(::webrtc::FeedbackParam const& param) const;

    MCNAPI void IntersectFeedbackParams(::webrtc::Codec const& other);

    MCNAPI bool IsMediaCodec() const;

    MCNAPI bool IsResiliencyCodec() const;

    MCNAPI bool Matches(::webrtc::Codec const& codec) const;

#if defined(LL_PLAT_A)
    MCNAPI bool MatchesRtpCodec(::webrtc::RtpCodec const& codec_capability) const;

    MCNAPI bool RemoveParam(::std::string const& key);
#endif

    MCNAPI void SetParam(::std::string const& key, ::std::string const& value);

    MCNAPI void SetParam(::std::string const& key, int value);

    MCNAPI ::std::string ToString() const;

#if defined(LL_PLAT_A)
    MCNAPI bool ValidateCodecFormat() const;
#endif

    MCNAPI ::webrtc::Codec& operator=(::webrtc::Codec const& c);

    MCNAPI ::webrtc::Codec& operator=(::webrtc::Codec&& c);

    MCNAPI bool operator==(::webrtc::Codec const& c) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Codec() = default;

#if !defined(LL_PLAT_A)
    explicit Codec(::webrtc::Codec::Type type);

    Codec(::webrtc::Codec::Type type, int id, ::std::string const& name, int clockrate);

    explicit Codec(::webrtc::SdpAudioFormat const& c);

    explicit Codec(::webrtc::SdpVideoFormat const& c);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::Codec::Type type);

    MCNAPI void* $constructor(::webrtc::Codec::Type type, int id, ::std::string const& name, int clockrate);
#endif

    MCNAPI void*
    $constructor(::webrtc::Codec::Type type, int id, ::std::string const& name, int clockrate, uint64 channels);

    MCNAPI void* $constructor(::webrtc::Codec const& c);

    MCNAPI void* $constructor(::webrtc::Codec&& c);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::SdpAudioFormat const& c);

    MCNAPI void* $constructor(::webrtc::SdpVideoFormat const& c);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::webrtc::RtpCodecParameters $ToCodecParameters() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
