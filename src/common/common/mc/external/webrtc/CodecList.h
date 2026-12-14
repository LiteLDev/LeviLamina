#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct Codec; }
namespace webrtc { template <typename T0> class RTCErrorOr; }
// clang-format on

namespace webrtc {

class CodecList {
public:
    // CodecList inner types define
#if !defined(LL_PLAT_A)
    using const_iterator = ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::webrtc::Codec>>>;
#endif
#if defined(LL_PLAT_A)
    using const_iterator = ::std::__wrap_iter<::webrtc::Codec const*>;
#endif

#if !defined(LL_PLAT_A)
    using iterator = ::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<::webrtc::Codec>>>;
#endif
#if defined(LL_PLAT_A)
    using iterator = ::std::__wrap_iter<::webrtc::Codec*>;
#endif

#if !defined(LL_PLAT_A)
    using value_type = ::webrtc::Codec;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkc071d8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~CodecList();

    MCNAPI void CheckConsistency();

#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::CodecList& operator=(::webrtc::CodecList&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CodecList() = default;

    explicit CodecList(::std::vector<::webrtc::Codec> const&);

    CodecList(::webrtc::CodecList const&) = default;

    CodecList(::webrtc::CodecList&&) = default;

    ::webrtc::CodecList& operator=(::webrtc::CodecList const&) = default;

#if defined(LL_PLAT_A)
    ::webrtc::CodecList& operator=(::webrtc::CodecList&&) = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::webrtc::RTCErrorOr<::webrtc::CodecList> Create(::std::vector<::webrtc::Codec> const& codecs);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
