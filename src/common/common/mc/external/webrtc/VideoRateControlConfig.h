#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace webrtc { class StructParametersParser; }
#endif
// clang-format on

namespace webrtc {

struct VideoRateControlConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk2ed942;
    ::ll::UntypedStorage<1, 1>  mUnk76ca62;
    ::ll::UntypedStorage<4, 8>  mUnk95a5c2;
    ::ll::UntypedStorage<4, 8>  mUnk72920e;
    ::ll::UntypedStorage<1, 1>  mUnkb708da;
    ::ll::UntypedStorage<1, 1>  mUnkc31c75;
    ::ll::UntypedStorage<1, 1>  mUnk684bea;
    ::ll::UntypedStorage<1, 1>  mUnkfe3f1e;
    ::ll::UntypedStorage<1, 1>  mUnk437175;
    ::ll::UntypedStorage<1, 1>  mUnkbfcd13;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::webrtc::StructParametersParser> Parser();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VideoRateControlConfig& operator=(VideoRateControlConfig const&);
    VideoRateControlConfig();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> kKey();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[24]> kKey();
#endif
    // NOLINTEND
};

} // namespace webrtc
