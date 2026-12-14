#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RTCError; }
#if defined(LL_PLAT_A)
namespace webrtc { template <typename T0> class RTCErrorOr; }
#endif
// clang-format on

namespace webrtc {

struct IceParameters {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd32fe5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk83d637;
    ::ll::UntypedStorage<1, 1>                     mUnk806926;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI IceParameters(::std::string_view ice_ufrag, ::std::string_view ice_pwd, bool ice_renomination);
#endif

    MCNAPI ~IceParameters();

    MCNAPI ::webrtc::RTCError Validate() const;

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::webrtc::IceParameters const& other) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IceParameters() = default;

#if !defined(LL_PLAT_A)
    IceParameters(::std::string_view ice_ufrag, ::std::string_view ice_pwd, bool ice_renomination);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IceParameters& operator=(IceParameters const&);
    IceParameters(IceParameters const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::webrtc::RTCErrorOr<::webrtc::IceParameters>
    Parse(::std::string_view raw_ufrag, ::std::string_view raw_pwd);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view ice_ufrag, ::std::string_view ice_pwd, bool ice_renomination);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
