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

struct RobustThroughputEstimatorSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk17ddd9;
    ::ll::UntypedStorage<4, 4> mUnk97221f;
    ::ll::UntypedStorage<4, 4> mUnk27d00c;
    ::ll::UntypedStorage<8, 8> mUnk5480ff;
    ::ll::UntypedStorage<8, 8> mUnk2cd196;
    ::ll::UntypedStorage<4, 4> mUnk766ef9;
    ::ll::UntypedStorage<8, 8> mUnke13a28;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RobustThroughputEstimatorSettings(::webrtc::FieldTrialsView const* key_value_config);

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::webrtc::StructParametersParser> Parser();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RobustThroughputEstimatorSettings() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RobustThroughputEstimatorSettings& operator=(RobustThroughputEstimatorSettings const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> kKey();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[45]> kKey();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::FieldTrialsView const* key_value_config);
    // NOLINTEND
};

} // namespace webrtc
