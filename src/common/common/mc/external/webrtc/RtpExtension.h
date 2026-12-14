#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct RtpExtension {
public:
    // RtpExtension inner types define
    enum class Filter : LL_PLATVAL_CA(int, uint){
        kDiscardEncryptedExtension = 0,
        kPreferEncryptedExtension  = 1,
        kRequireEncryptedExtension = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3c0236;
    ::ll::UntypedStorage<4, 4>                     mUnk45fb3d;
    ::ll::UntypedStorage<1, 1>                     mUnkc5ca2a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RtpExtension();

    MCNAPI RtpExtension(::std::string_view uri, int id);

    MCNAPI RtpExtension(::std::string_view uri, int id, bool encrypt);

    MCNAPI ~RtpExtension();

    MCNAPI ::std::string ToString() const;

#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::RtpExtension& operator=(::webrtc::RtpExtension const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpExtension(RtpExtension const&);
#endif

#if defined(LL_PLAT_A)
    RtpExtension& operator=(RtpExtension const&);
    RtpExtension(RtpExtension const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::vector<::webrtc::RtpExtension> const DeduplicateHeaderExtensions(
        ::std::vector<::webrtc::RtpExtension> const& extensions,
        ::webrtc::RtpExtension::Filter               filter
    );

    MCNAPI static ::webrtc::RtpExtension const* FindHeaderExtensionByUri(
        ::std::vector<::webrtc::RtpExtension> const& extensions,
        ::std::string_view                           uri,
        ::webrtc::RtpExtension::Filter               filter
    );

    MCNAPI static ::webrtc::RtpExtension const* FindHeaderExtensionByUriAndEncryption(
        ::std::vector<::webrtc::RtpExtension> const& extensions,
        ::std::string_view                           uri,
        bool                                         encrypt
    );

    MCNAPI static bool IsEncryptionSupported(::std::string_view uri);

#if defined(LL_PLAT_A)
    MCNAPI static bool IsSupportedForAudio(::std::string_view uri);

    MCNAPI static bool IsSupportedForVideo(::std::string_view uri);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> kAbsSendTimeUri();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[59]> kAbsSendTimeUri();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> kAbsoluteCaptureTimeUri();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[62]> kAbsoluteCaptureTimeUri();

    MCNAPI static ::std::add_lvalue_reference_t<char const[44]> kAudioLevelUri();

    MCNAPI static ::std::add_lvalue_reference_t<char const[57]> kColorSpaceUri();

    MCNAPI static ::std::add_lvalue_reference_t<char const[66]> kCorruptionDetectionUri();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> kDependencyDescriptorUri();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[88]> kDependencyDescriptorUri();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> kEncryptHeaderExtensionsUri();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[35]> kEncryptHeaderExtensionsUri();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> kGenericFrameDescriptorUri00();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[73]> kGenericFrameDescriptorUri00();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> kMidUri();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[36]> kMidUri();

    MCNAPI static ::std::add_lvalue_reference_t<char const[59]> kPlayoutDelayUri();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> kRepairedRidUri();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[55]> kRepairedRidUri();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> kRidUri();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[46]> kRidUri();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> kTimestampOffsetUri();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[35]> kTimestampOffsetUri();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> kTransportSequenceNumberUri();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[74]> kTransportSequenceNumberUri();

    MCNAPI static ::std::add_lvalue_reference_t<char const[66]> kTransportSequenceNumberV2Uri();

    MCNAPI static ::std::add_lvalue_reference_t<char const[64]> kVideoContentTypeUri();

    MCNAPI static ::std::add_lvalue_reference_t<char const[69]> kVideoFrameTrackingIdUri();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> kVideoLayersAllocationUri();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[71]> kVideoLayersAllocationUri();

    MCNAPI static ::std::add_lvalue_reference_t<char const[27]> kVideoRotationUri();

    MCNAPI static ::std::add_lvalue_reference_t<char const[58]> kVideoTimingUri();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::std::string_view uri, int id);

    MCNAPI void* $constructor(::std::string_view uri, int id, bool encrypt);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
