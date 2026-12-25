#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_60/dimension_definition/Dimension.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_60::DimensionDefinition {

struct DimensionDocument {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                           mFormatVersion;
    ::SharedTypes::v1_21_60::DimensionDefinition::Dimension mDimension;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~DimensionDocument();

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_21_60::DimensionDefinition::DimensionDocument&
    operator=(::SharedTypes::v1_21_60::DimensionDefinition::DimensionDocument const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI DimensionDocument(::SharedTypes::v1_21_60::DimensionDefinition::DimensionDocument const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DimensionDocument();
    DimensionDocument(DimensionDocument const&);
#endif

#if defined(LL_PLAT_A)
    DimensionDocument& operator=(DimensionDocument const&);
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
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_21_60::DimensionDefinition::DimensionDocument const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_60::DimensionDefinition
