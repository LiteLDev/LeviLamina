#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/settings/LocStringData.h"

namespace Settings {

struct OptionData {
public:
    // member variables
    // NOLINTBEGIN
    int                                                                                        value;
    ::std::variant<::std::string, ::std::function<::std::string()>, ::Settings::LocStringData> label;
    ::std::optional<::std::variant<::std::string, ::std::function<::std::string()>, ::Settings::LocStringData>>
         description;
    bool disabled;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI OptionData(::Settings::OptionData&&);
#endif

    MCNAPI ~OptionData();

#if defined(LL_PLAT_C)
    MCNAPI ::Settings::OptionData& operator=(::Settings::OptionData&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    OptionData& operator=(OptionData const&);
    OptionData();
    OptionData(OptionData const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::Settings::OptionData&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Settings
