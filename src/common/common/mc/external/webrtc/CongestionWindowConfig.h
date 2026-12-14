#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace webrtc { class StructParametersParser; }
#endif
// clang-format on

namespace webrtc {

struct CongestionWindowConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8>  mUnk5c13c8;
    ::ll::UntypedStorage<4, 8>  mUnkcd7fbf;
    ::ll::UntypedStorage<8, 16> mUnkbb502e;
    ::ll::UntypedStorage<1, 1>  mUnk923699;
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
    CongestionWindowConfig& operator=(CongestionWindowConfig const&);
    CongestionWindowConfig();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::webrtc::CongestionWindowConfig Parse(::std::string_view config);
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
