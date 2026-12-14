#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_40/actor/TagDescription.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_40::Poi {

struct TagDocument {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_40::Poi::TagDescription mDescription;
    ::std::vector<::std::string>                 mParents;
    ::std::vector<::std::string>                 mChildren;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI TagDocument(::SharedTypes::v1_26_40::Poi::TagDocument const&);
#endif

    MCNAPI ~TagDocument();

    MCNAPI bool operator==(::SharedTypes::v1_26_40::Poi::TagDocument const& rhs) const;

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_26_40::Poi::TagDocument& operator=(::SharedTypes::v1_26_40::Poi::TagDocument&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TagDocument& operator=(TagDocument const&);
#endif

#if defined(LL_PLAT_A)
    TagDocument& operator=(TagDocument const&);
    TagDocument();
    TagDocument(TagDocument const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& VERSION();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_40::Poi::TagDocument const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_40::Poi
