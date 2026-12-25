#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class FieldTrialsView; }
// clang-format on

namespace webrtc {

struct AlrExperimentSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk4402e8;
    ::ll::UntypedStorage<8, 8> mUnkb93548;
    ::ll::UntypedStorage<4, 4> mUnka785bd;
    ::ll::UntypedStorage<4, 4> mUnkeea45c;
    ::ll::UntypedStorage<4, 4> mUnk130d46;
    ::ll::UntypedStorage<4, 4> mUnka160bf;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    AlrExperimentSettings() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AlrExperimentSettings& operator=(AlrExperimentSettings const&);
    AlrExperimentSettings();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::webrtc::AlrExperimentSettings>
    CreateFromFieldTrial(::webrtc::FieldTrialsView const& key_value_config, ::std::string_view experiment_name);

    MCNAPI static bool MaxOneFieldTrialEnabled(::webrtc::FieldTrialsView const& key_value_config);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& kScreenshareProbingBweExperimentName();

    MCNAPI static ::std::string_view const& kStrictPacingAndProbingExperimentName();
#endif
    // NOLINTEND
};

} // namespace webrtc
