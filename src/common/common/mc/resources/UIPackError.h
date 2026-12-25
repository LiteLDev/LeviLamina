#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/PackError.h"
#include "mc/resources/UIPackErrorType.h"

class UIPackError : public ::PackError {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::unordered_map<int, ::std::string> const& getLocErrorMessageMap() const /*override*/;

    virtual ::std::unordered_map<int, ::std::string> const& getEventErrorMessageMap() const /*override*/;

#if !defined(LL_PLAT_S)
    virtual ~UIPackError() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI UIPackError(::UIPackErrorType errorType, ::std::vector<::std::string> const& eventParam);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UIPackError() = default;

#if !defined(LL_PLAT_A)
    UIPackError(::UIPackErrorType errorType, ::std::vector<::std::string> const& eventParam);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::UIPackErrorType errorType, ::std::vector<::std::string> const& eventParam);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::std::unordered_map<int, ::std::string> const& $getLocErrorMessageMap() const;

    MCNAPI ::std::unordered_map<int, ::std::string> const& $getEventErrorMessageMap() const;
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
