#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_26_40::PersonaPieceMetaDef {

struct TintColor {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mRColor;
    ::std::string mGColor;
    ::std::string mBColor;
    ::std::string mAColor;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI bool operator==(::SharedTypes::v1_26_40::PersonaPieceMetaDef::TintColor const&) const;

    MCNAPI TintColor(::SharedTypes::v1_26_40::PersonaPieceMetaDef::TintColor const&);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ~TintColor();

    MCNAPI ::SharedTypes::v1_26_40::PersonaPieceMetaDef::TintColor&
    operator=(::SharedTypes::v1_26_40::PersonaPieceMetaDef::TintColor const&);

    MCNAPI ::SharedTypes::v1_26_40::PersonaPieceMetaDef::TintColor&
    operator=(::SharedTypes::v1_26_40::PersonaPieceMetaDef::TintColor&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    TintColor& operator=(TintColor const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::SharedTypes::v1_26_40::PersonaPieceMetaDef::TintColor const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_40::PersonaPieceMetaDef
