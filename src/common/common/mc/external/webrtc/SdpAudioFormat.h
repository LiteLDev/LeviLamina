#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct SdpAudioFormat {
public:
    // SdpAudioFormat inner types define
#if !defined(LL_PLAT_A)
    using Parameters = ::std::map<::std::string, ::std::string>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc39743;
    ::ll::UntypedStorage<4, 4>                     mUnk7bf094;
    ::ll::UntypedStorage<8, 8>                     mUnkeffbf1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkc486b6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SdpAudioFormat(::std::string_view name, int clockrate_hz, uint64 num_channels);

#if defined(LL_PLAT_A)
    MCNAPI SdpAudioFormat(
        ::std::string_view                              name,
        int                                             clockrate_hz,
        uint64                                          num_channels,
        ::std::map<::std::string, ::std::string> const& param
    );
#endif

    MCNAPI SdpAudioFormat(
        ::std::string_view                         name,
        int                                        clockrate_hz,
        uint64                                     num_channels,
        ::std::map<::std::string, ::std::string>&& param
    );

#if defined(LL_PLAT_A)
    MCNAPI SdpAudioFormat(::webrtc::SdpAudioFormat const&);

    MCNAPI SdpAudioFormat(::webrtc::SdpAudioFormat&&);
#endif

    MCNAPI ~SdpAudioFormat();

#if defined(LL_PLAT_A)
    MCNAPI bool Matches(::webrtc::SdpAudioFormat const& o) const;

    MCNAPI ::webrtc::SdpAudioFormat& operator=(::webrtc::SdpAudioFormat const&);

    MCNAPI ::webrtc::SdpAudioFormat& operator=(::webrtc::SdpAudioFormat&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SdpAudioFormat(
        ::std::string_view                              name,
        int                                             clockrate_hz,
        uint64                                          num_channels,
        ::std::map<::std::string, ::std::string> const& param
    );

    SdpAudioFormat(::webrtc::SdpAudioFormat const&) = default;

    SdpAudioFormat(::webrtc::SdpAudioFormat&&) = default;

    ::webrtc::SdpAudioFormat& operator=(::webrtc::SdpAudioFormat const&) = default;

    ::webrtc::SdpAudioFormat& operator=(::webrtc::SdpAudioFormat&&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SdpAudioFormat();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string_view name, int clockrate_hz, uint64 num_channels);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string_view                              name,
        int                                             clockrate_hz,
        uint64                                          num_channels,
        ::std::map<::std::string, ::std::string> const& param
    );
#endif

    MCNAPI void* $constructor(
        ::std::string_view                         name,
        int                                        clockrate_hz,
        uint64                                     num_channels,
        ::std::map<::std::string, ::std::string>&& param
    );

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::SdpAudioFormat const&);

    MCNAPI void* $constructor(::webrtc::SdpAudioFormat&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc

namespace webrtc {

// free functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI bool operator==(::webrtc::SdpAudioFormat const& a, ::webrtc::SdpAudioFormat const& b);
#endif
// NOLINTEND

} // namespace webrtc
