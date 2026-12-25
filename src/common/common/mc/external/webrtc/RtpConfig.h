#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct RtpStreamConfig; }
// clang-format on

namespace webrtc {

struct RtpConfig {
public:
    // RtpConfig inner types declare
    // clang-format off
    struct Flexfec;
    struct Rtx;
    // clang-format on

    // RtpConfig inner types define
    struct Flexfec {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>  mUnk2911b8;
        ::ll::UntypedStorage<4, 4>  mUnk74cd02;
        ::ll::UntypedStorage<8, 24> mUnkc428e3;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI Flexfec();

        MCNAPI Flexfec(::webrtc::RtpConfig::Flexfec const&);
#endif

        MCNAPI ~Flexfec();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Flexfec() = default;

        Flexfec(::webrtc::RtpConfig::Flexfec const&) = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Flexfec& operator=(Flexfec const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor();

        MCNAPI void* $constructor(::webrtc::RtpConfig::Flexfec const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct Rtx {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnkc49ab4;
        ::ll::UntypedStorage<4, 4>  mUnk3d6c2b;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI Rtx();

        MCNAPI Rtx(::webrtc::RtpConfig::Rtx const&);
#endif

        MCNAPI ~Rtx();

#if defined(LL_PLAT_A)
        MCNAPI ::std::string ToString() const;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Rtx() = default;

        Rtx(::webrtc::RtpConfig::Rtx const&) = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Rtx& operator=(Rtx const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor();

        MCNAPI void* $constructor(::webrtc::RtpConfig::Rtx const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk25899f;
    ::ll::UntypedStorage<8, 24>                    mUnkf2f264;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkba698f;
    ::ll::UntypedStorage<4, 4>                     mUnkff676b;
    ::ll::UntypedStorage<8, 8>                     mUnkca506a;
    ::ll::UntypedStorage<1, 1>                     mUnk7035fb;
    ::ll::UntypedStorage<8, 24>                    mUnkb79e94;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc5bbf5;
    ::ll::UntypedStorage<4, 4>                     mUnkfaa8e6;
    ::ll::UntypedStorage<1, 1>                     mUnk9b0d30;
    ::ll::UntypedStorage<8, 24>                    mUnke202eb;
    ::ll::UntypedStorage<1, 1>                     mUnk468e42;
    ::ll::UntypedStorage<4, 4>                     mUnkce53bd;
    ::ll::UntypedStorage<4, 12>                    mUnkd6d93a;
    ::ll::UntypedStorage<8, 32>                    mUnkfc1dbc;
    ::ll::UntypedStorage<8, 32>                    mUnk71cf88;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkcc3d7a;
    ::ll::UntypedStorage<1, 1>                     mUnk5cd110;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RtpConfig();
#endif

    MCNAPI RtpConfig(::webrtc::RtpConfig const&);

    MCNAPI ~RtpConfig();

#if defined(LL_PLAT_A)
    MCNAPI uint GetMediaSsrcAssociatedWithFlexfecSsrc(uint flexfec_ssrc) const;

    MCNAPI uint GetMediaSsrcAssociatedWithRtxSsrc(uint rtx_ssrc) const;

    MCNAPI ::std::optional<::std::string> GetRidForSsrc(uint ssrc) const;
#endif

    MCNAPI ::std::optional<uint> GetRtxSsrcAssociatedWithMediaSsrc(uint media_ssrc) const;

    MCNAPI ::webrtc::RtpStreamConfig GetStreamConfig(uint64 index) const;

#if defined(LL_PLAT_A)
    MCNAPI bool IsFlexfecSsrc(uint ssrc) const;

    MCNAPI bool IsMediaSsrc(uint ssrc) const;

    MCNAPI bool IsRtxSsrc(uint ssrc) const;

    MCNAPI ::std::string ToString() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpConfig() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpConfig& operator=(RtpConfig const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::webrtc::RtpConfig const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
