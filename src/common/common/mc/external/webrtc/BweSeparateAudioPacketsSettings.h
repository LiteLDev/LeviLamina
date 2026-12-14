#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class StructParametersParser; }
// clang-format on

namespace webrtc {

struct BweSeparateAudioPacketsSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnkd593a9;
    ::ll::UntypedStorage<4, 4> mUnk738d8d;
    ::ll::UntypedStorage<8, 8> mUnkac0e61;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit BweSeparateAudioPacketsSettings(::webrtc::FieldTrialsView const* key_value_config);
#endif

    MCNAPI ::std::unique_ptr<::webrtc::StructParametersParser> Parser();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BweSeparateAudioPacketsSettings() = default;

#if !defined(LL_PLAT_A)
    explicit BweSeparateAudioPacketsSettings(::webrtc::FieldTrialsView const* key_value_config);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BweSeparateAudioPacketsSettings& operator=(BweSeparateAudioPacketsSettings const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> kKey();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[32]> kKey();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::FieldTrialsView const* key_value_config);
#endif
    // NOLINTEND
};

} // namespace webrtc
