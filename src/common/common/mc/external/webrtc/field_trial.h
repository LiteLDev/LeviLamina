#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::field_trial {

// functions
// NOLINTBEGIN
MCNAPI char const* GetFieldTrialString();

#if defined(LL_PLAT_A)
MCNAPI bool FieldTrialsStringIsValid(::std::string_view trials_string);

MCNAPI ::std::string FindFullName(::std::string_view name);

MCNAPI void InitFieldTrialsFromString(char const* trials_string);

MCNAPI void InsertOrReplaceFieldTrialStringsInMap(
    ::std::map<::std::string, ::std::string>* fieldtrial_map,
    ::std::string_view const                  trials_string
);

MCNAPI ::std::string MergeFieldTrialsStrings(::std::string_view first, ::std::string_view second);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI char const*& trials_init_string();
// NOLINTEND

} // namespace webrtc::field_trial
