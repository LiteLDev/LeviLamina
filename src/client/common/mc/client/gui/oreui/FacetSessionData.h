#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Realms { struct Session; }
// clang-format on

namespace OreUI::RealmsStories {

struct FacetSessionData {
public:
    // member variables
    // NOLINTBEGIN
    ::Realms::Session& mSession;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI int64 getLoginTime() const;

    MCNAPI int64 getLogoutTime() const;

    MCNAPI ::std::string const& getUserXuid() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit FacetSessionData(::Realms::Session&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FacetSessionData& operator=(FacetSessionData const&);
    FacetSessionData();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[30]> NAME();
    // NOLINTEND
};

} // namespace OreUI::RealmsStories
