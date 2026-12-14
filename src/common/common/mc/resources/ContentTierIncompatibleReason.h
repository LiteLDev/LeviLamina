#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class I18n;
// clang-format on

class ContentTierIncompatibleReason {
public:
    // ContentTierIncompatibleReason inner types define
    using ErrorValue = uint;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnke2514c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ContentTierIncompatibleReason(uint const errorValue);

    MCNAPI uint const addError(::ContentTierIncompatibleReason const& reason);

    MCNAPI ::std::string getExpandedI18nErrorList(
        ::I18n&                             loc,
        ::std::string const&                i18nPrefix,
        ::std::vector<::std::string> const& arguments
    ) const;

    MCNAPI ::std::vector<::std::string> getI18nErrorLabelList(::std::string const& i18nPrefix) const;

    MCNAPI bool const isErrorReason(uint const reason) const;

    MCNAPI bool const isFatal() const;

    MCNAPI bool const isOK() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ContentTierIncompatibleReason(uint const errorValue);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContentTierIncompatibleReason& operator=(ContentTierIncompatibleReason const&);
    ContentTierIncompatibleReason();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::string getExpandedI18nErrorList(
        ::I18n&                             loc,
        uint                                errorValue,
        ::std::string const&                i18nContextPrefix,
        ::std::vector<::std::string> const& arguments
    );

#if !defined(LL_PLAT_S)
    MCNAPI static ::std::vector<::std::string> getI18nErrorLabelList(uint errorValue, ::std::string const& i18nPrefix);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::ContentTierIncompatibleReason& NoError();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(uint const errorValue);
#endif
    // NOLINTEND
};
