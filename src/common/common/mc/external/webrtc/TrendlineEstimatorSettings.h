#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class FieldTrialsView; }
#if defined(LL_PLAT_A)
namespace webrtc { class StructParametersParser; }
#endif
// clang-format on

namespace webrtc {

struct TrendlineEstimatorSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk9bba9f;
    ::ll::UntypedStorage<1, 1> mUnkfc7466;
    ::ll::UntypedStorage<4, 4> mUnk48da49;
    ::ll::UntypedStorage<4, 4> mUnk1285d9;
    ::ll::UntypedStorage<8, 8> mUnk32af83;
    ::ll::UntypedStorage<4, 4> mUnk3ce107;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit TrendlineEstimatorSettings(::webrtc::FieldTrialsView const& key_value_config);

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::webrtc::StructParametersParser> Parser();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TrendlineEstimatorSettings() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TrendlineEstimatorSettings& operator=(TrendlineEstimatorSettings const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> kKey();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[38]> kKey();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::FieldTrialsView const& key_value_config);
    // NOLINTEND
};

} // namespace webrtc
