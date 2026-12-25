#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/options/option_types/Option.h"
#include "mc/options/option_types/OptionID.h"
#include "mc/options/option_types/OptionOwnerType.h"
#include "mc/options/option_types/OptionResetFlags.h"

class StringListOption : public ::Option {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::string> mValue;
    ::std::vector<::std::string> mDefaultValue;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void save(::std::vector<::std::pair<::std::string, ::std::string>>& propertyVector) /*override*/;

    virtual void load(::std::string const& valueString) /*override*/;

#if !defined(LL_PLAT_S)
    virtual ~StringListOption() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI StringListOption(
        ::OptionID                          id,
        ::OptionOwnerType                   ownerType,
        ::OptionResetFlags                  resetFlags,
        ::std::string const&                captionId,
        ::std::string const&                saveTag,
        ::std::vector<::std::string> const& value
    );

    MCNAPI void set(::std::vector<::std::string> const& value, bool saveOptionChange);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    StringListOption(
        ::OptionID                          id,
        ::OptionOwnerType                   ownerType,
        ::OptionResetFlags                  resetFlags,
        ::std::string const&                captionId,
        ::std::string const&                saveTag,
        ::std::vector<::std::string> const& value
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StringListOption();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::OptionID                          id,
        ::OptionOwnerType                   ownerType,
        ::OptionResetFlags                  resetFlags,
        ::std::string const&                captionId,
        ::std::string const&                saveTag,
        ::std::vector<::std::string> const& value
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $save(::std::vector<::std::pair<::std::string, ::std::string>>& propertyVector);

    MCNAPI void $load(::std::string const& valueString);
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
