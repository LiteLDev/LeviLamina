#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Social::Events { class Property; }
#endif
// clang-format on

namespace Social::Events {

class Properties {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk2808da;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::std::reference_wrapper<::Social::Events::Property const>>
    getProperty(::std::string const& propertyName) const;

    MCNAPI ~Properties();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Properties& operator=(Properties const&);
    Properties();
#endif

#if defined(LL_PLAT_A)
    Properties& operator=(Properties const&);
    Properties();
    Properties(Properties const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Social::Events
