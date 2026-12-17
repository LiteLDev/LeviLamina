#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/PackErrorType.h"

// auto generated forward declare list
// clang-format off
class I18n;
// clang-format on

class PackError {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::string> mErrorParameters;
    int                          mErrorValue;
    ::PackErrorType              mPackErrorType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PackError();

    virtual ::std::string getLocErrorMessage(::I18n& loc) const;

    virtual ::std::unordered_map<int, ::std::string> const& getLocErrorMessageMap() const = 0;

    virtual ::std::unordered_map<int, ::std::string> const& getEventErrorMessageMap() const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::string> const& getErrorParameters() const;

    MCNAPI int getErrorValue() const;
#endif

    MCNAPI ::std::string getEventErrorMessage() const;

#if defined(LL_PLAT_A)
    MCNAPI ::PackErrorType getPackErrorType() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PackError() = default;

    PackError(::PackErrorType, ::std::vector<::std::string> const&);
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
    MCNAPI ::std::string $getLocErrorMessage(::I18n& loc) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
