#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ActivationUri {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd08116;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk569ab3;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~ActivationUri();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::ActivationUri const& rhs) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ActivationUri() = default;

    ActivationUri(::std::string&&, ::std::unordered_map<::std::string, ::std::string>&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ActivationUri();
#endif

#if !defined(LL_PLAT_S)
    ActivationUri& operator=(ActivationUri const&);
    ActivationUri(ActivationUri const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::std::unordered_map<::std::string, ::std::string>
    extractArgumentsFromFilename(::std::string_view filename, ::std::optional<::std::string> originalPath);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::unordered_map<::std::string, ::std::string> extractArgumentsFromUri(::std::string const& uri);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
