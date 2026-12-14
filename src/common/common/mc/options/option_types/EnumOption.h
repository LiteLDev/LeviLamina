#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/options/option_types/IntOption.h"
#if defined(LL_PLAT_S)
#include "mc/options/option_types/Option.h"
#endif
#include "mc/options/option_types/OptionID.h"
#include "mc/options/option_types/OptionOwnerType.h"
#include "mc/options/option_types/OptionResetFlags.h"

// auto generated forward declare list
// clang-format off
class GameVersion;
// clang-format on

class EnumOption : public ::IntOption {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<int, ::std::string> const& ValueNameMap;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~EnumOption() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI EnumOption(
        ::OptionID                                      id,
        ::OptionOwnerType                               ownerType,
        ::OptionResetFlags                              resetFlags,
        ::std::string const&                            captionId,
        ::std::string const&                            saveTag,
        int                                             value,
        ::std::vector<int> const&                       values,
        ::std::unordered_map<int, ::std::string> const& valueNameMap,
        ::GameVersion                                   version
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    EnumOption(
        ::OptionID                                      id,
        ::OptionOwnerType                               ownerType,
        ::OptionResetFlags                              resetFlags,
        ::std::string const&                            captionId,
        ::std::string const&                            saveTag,
        int                                             value,
        ::std::vector<int> const&                       values,
        ::std::unordered_map<int, ::std::string> const& valueNameMap,
        ::GameVersion                                   version
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    EnumOption& operator=(EnumOption const&);
    EnumOption();
#endif

#if !defined(LL_PLAT_S)
    EnumOption& operator=(EnumOption const&);
    EnumOption();
    EnumOption(EnumOption const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::OptionID                                      id,
        ::OptionOwnerType                               ownerType,
        ::OptionResetFlags                              resetFlags,
        ::std::string const&                            captionId,
        ::std::string const&                            saveTag,
        int                                             value,
        ::std::vector<int> const&                       values,
        ::std::unordered_map<int, ::std::string> const& valueNameMap,
        ::GameVersion                                   version
    );
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
