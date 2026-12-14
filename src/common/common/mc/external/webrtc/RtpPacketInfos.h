#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RtpPacketInfo; }
// clang-format on

namespace webrtc {

class RtpPacketInfos : public ::ll::IndirectReturn<RtpPacketInfos> {
public:
    // RtpPacketInfos inner types declare
    // clang-format off
    class Data;
    // clang-format on

    // RtpPacketInfos inner types define
#if !defined(LL_PLAT_A)
    using const_iterator =
        ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::webrtc::RtpPacketInfo>>>;
#endif
#if defined(LL_PLAT_A)
    using const_iterator = ::std::__wrap_iter<::webrtc::RtpPacketInfo const*>;
#endif

#if !defined(LL_PLAT_A)
    using const_pointer = ::webrtc::RtpPacketInfo const*;
#endif

    using const_reference = ::webrtc::RtpPacketInfo const&;

#if !defined(LL_PLAT_A)
    using const_reverse_iterator = ::std::reverse_iterator<
        ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::webrtc::RtpPacketInfo>>>>;
#endif
#if defined(LL_PLAT_A)
    using const_reverse_iterator = ::std::reverse_iterator<::std::__wrap_iter<::webrtc::RtpPacketInfo const*>>;
#endif

#if !defined(LL_PLAT_A)
    using difference_type = int64;

    using iterator = ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::webrtc::RtpPacketInfo>>>;

    using pointer = ::webrtc::RtpPacketInfo const*;

    using reference = ::webrtc::RtpPacketInfo const&;

    using reverse_iterator = ::std::reverse_iterator<
        ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::webrtc::RtpPacketInfo>>>>;
#endif

    using size_type = uint64;

#if !defined(LL_PLAT_A)
    using value_type = ::webrtc::RtpPacketInfo;
#endif

    using vector_type = ::std::vector<::webrtc::RtpPacketInfo>;

#if !defined(LL_PLAT_A)
    class Data : public ::ll::UntypedStorage<8, 8>
#else
    class Data
#endif
    {
    public:
        // member variables
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ::ll::UntypedStorage<8, 24> mUnke54853;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        explicit Data(::std::vector<::webrtc::RtpPacketInfo> const&);

        explicit Data(::std::vector<::webrtc::RtpPacketInfo>&&);

        ~Data() = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Data& operator=(Data const&);
        Data();
#endif

#if defined(LL_PLAT_A)
        Data();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkbd52a9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~RtpPacketInfos();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RtpPacketInfos() = default;

    explicit RtpPacketInfos(::std::vector<::webrtc::RtpPacketInfo> const&);

    explicit RtpPacketInfos(::std::vector<::webrtc::RtpPacketInfo>&&);

    RtpPacketInfos(::webrtc::RtpPacketInfos const&) = default;

    RtpPacketInfos(::webrtc::RtpPacketInfos&&) = default;

    ::webrtc::RtpPacketInfos& operator=(::webrtc::RtpPacketInfos const&) = default;

    ::webrtc::RtpPacketInfos& operator=(::webrtc::RtpPacketInfos&&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
