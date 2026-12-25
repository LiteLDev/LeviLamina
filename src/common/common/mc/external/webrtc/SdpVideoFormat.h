#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ScalabilityMode.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0, uint64 T1, typename T2> class InlinedVector; }
#if defined(LL_PLAT_A)
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
#endif
// clang-format on

namespace webrtc {

struct SdpVideoFormat {
public:
    // SdpVideoFormat inner types define
#if !defined(LL_PLAT_A)
    using Parameters = ::std::map<::std::string, ::std::string>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk9b8bf3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk1f602c;
    ::ll::UntypedStorage<8, 48>                    mUnkf26ed8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit SdpVideoFormat(::std::string const& name);
#endif

    MCNAPI SdpVideoFormat(::std::string const& name, ::std::map<::std::string, ::std::string> const& parameters);

#if defined(LL_PLAT_A)
    MCNAPI SdpVideoFormat(
        ::std::string const&                            name,
        ::std::map<::std::string, ::std::string> const& parameters,
        ::absl::InlinedVector<::webrtc::ScalabilityMode, 34, ::std::allocator<::webrtc::ScalabilityMode>> const&
            scalability_modes
    );

    MCNAPI SdpVideoFormat(::webrtc::SdpVideoFormat const&);

    MCNAPI SdpVideoFormat(
        ::webrtc::SdpVideoFormat const&                                                                          format,
        ::absl::InlinedVector<::webrtc::ScalabilityMode, 34, ::std::allocator<::webrtc::ScalabilityMode>> const& modes
    );

    MCNAPI SdpVideoFormat(::webrtc::SdpVideoFormat&&);
#endif

    MCNAPI ~SdpVideoFormat();

#if defined(LL_PLAT_A)
    MCNAPI bool IsCodecInList(::webrtc::ArrayView<::webrtc::SdpVideoFormat const> formats) const;
#endif

    MCNAPI bool IsSameCodec(::webrtc::SdpVideoFormat const& other) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string ToString() const;

    MCNAPI ::webrtc::SdpVideoFormat& operator=(::webrtc::SdpVideoFormat const&);

    MCNAPI ::webrtc::SdpVideoFormat& operator=(::webrtc::SdpVideoFormat&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit SdpVideoFormat(::std::string const& name);

    SdpVideoFormat(
        ::std::string const&                            name,
        ::std::map<::std::string, ::std::string> const& parameters,
        ::absl::InlinedVector<::webrtc::ScalabilityMode, 34, ::std::allocator<::webrtc::ScalabilityMode>> const&
            scalability_modes
    );

    SdpVideoFormat(::webrtc::SdpVideoFormat const&) = default;

    SdpVideoFormat(
        ::webrtc::SdpVideoFormat const&                                                                          format,
        ::absl::InlinedVector<::webrtc::ScalabilityMode, 34, ::std::allocator<::webrtc::ScalabilityMode>> const& modes
    );

    SdpVideoFormat(::webrtc::SdpVideoFormat&&) = default;

    ::webrtc::SdpVideoFormat& operator=(::webrtc::SdpVideoFormat const&) = default;

    ::webrtc::SdpVideoFormat& operator=(::webrtc::SdpVideoFormat&&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SdpVideoFormat();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::webrtc::SdpVideoFormat const AV1Profile0();

    MCNAPI static ::webrtc::SdpVideoFormat const AV1Profile1();

    MCNAPI static ::webrtc::SdpVideoFormat const H264();

    MCNAPI static ::webrtc::SdpVideoFormat const H265();

    MCNAPI static ::webrtc::SdpVideoFormat const VP8();

    MCNAPI static ::webrtc::SdpVideoFormat const VP9Profile0();

    MCNAPI static ::webrtc::SdpVideoFormat const VP9Profile1();

    MCNAPI static ::webrtc::SdpVideoFormat const VP9Profile2();

    MCNAPI static ::webrtc::SdpVideoFormat const VP9Profile3();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& name);
#endif

    MCNAPI void* $constructor(::std::string const& name, ::std::map<::std::string, ::std::string> const& parameters);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string const&                            name,
        ::std::map<::std::string, ::std::string> const& parameters,
        ::absl::InlinedVector<::webrtc::ScalabilityMode, 34, ::std::allocator<::webrtc::ScalabilityMode>> const&
            scalability_modes
    );

    MCNAPI void* $constructor(::webrtc::SdpVideoFormat const&);

    MCNAPI void* $constructor(
        ::webrtc::SdpVideoFormat const&                                                                          format,
        ::absl::InlinedVector<::webrtc::ScalabilityMode, 34, ::std::allocator<::webrtc::ScalabilityMode>> const& modes
    );

    MCNAPI void* $constructor(::webrtc::SdpVideoFormat&&);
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
MCNAPI bool operator==(::webrtc::SdpVideoFormat const& a, ::webrtc::SdpVideoFormat const& b);
#endif
// NOLINTEND

} // namespace webrtc
