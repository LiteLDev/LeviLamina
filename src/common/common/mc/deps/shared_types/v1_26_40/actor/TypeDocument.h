#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_40/actor/Description.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_40::Poi {

struct TypeDocument {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_40::Poi::Description mDescription;
    uchar                                     mTickets;
    uchar                                     mUsableDistance;
    ::std::vector<::std::string>              mBlocks;
    ::std::vector<::std::string>              mTags;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI TypeDocument(::SharedTypes::v1_26_40::Poi::TypeDocument const&);
#endif

    MCNAPI ~TypeDocument();

    MCNAPI ::SharedTypes::v1_26_40::Poi::TypeDocument& operator=(::SharedTypes::v1_26_40::Poi::TypeDocument&&);

    MCNAPI bool operator==(::SharedTypes::v1_26_40::Poi::TypeDocument const& rhs) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TypeDocument& operator=(TypeDocument const&);
#endif

#if defined(LL_PLAT_A)
    TypeDocument& operator=(TypeDocument const&);
    TypeDocument();
    TypeDocument(TypeDocument const&);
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
    MCNAPI void* $constructor(::SharedTypes::v1_26_40::Poi::TypeDocument const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_40::Poi
