#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/filters/FilterParamOption.h"
#endif
#include "mc/world/filters/FilterParamRequirement.h"
#include "mc/world/filters/FilterParamType.h"

// auto generated forward declare list
// clang-format off
class FilterInput;
struct FilterStringMap;
// clang-format on

struct FilterParamDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk68867f;
    ::ll::UntypedStorage<4, 4>                     mUnk2c624a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkbd62c1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk32c0c3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkd40bbd;
    ::ll::UntypedStorage<1, 1>                     mUnkf1baa3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI FilterParamDefinition(
        ::FilterParamRequirement requirement,
        ::std::string            description,
        ::FilterInput            def,
        ::FilterStringMap        stringMap
    );
#endif

    MCNAPI FilterParamDefinition(
        ::FilterParamType        type,
        ::FilterParamRequirement requirement,
        ::std::string            description,
        ::FilterInput            def,
        ::FilterStringMap        stringMap
    );

    MCNAPI ~FilterParamDefinition();

#if defined(LL_PLAT_A)
    MCNAPI FilterParamDefinition(
        ::FilterParamType        type,
        ::FilterParamRequirement requirement,
        ::std::string            description,
        ::FilterParamOption      opt,
        ::FilterInput            def,
        ::FilterStringMap        stringMap
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FilterParamDefinition& operator=(FilterParamDefinition const&);
    FilterParamDefinition();
    FilterParamDefinition(FilterParamDefinition const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::FilterParamRequirement requirement,
        ::std::string            description,
        ::FilterInput            def,
        ::FilterStringMap        stringMap
    );
#endif

    MCNAPI void* $constructor(
        ::FilterParamType        type,
        ::FilterParamRequirement requirement,
        ::std::string            description,
        ::FilterInput            def,
        ::FilterStringMap        stringMap
    );

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::FilterParamType        type,
        ::FilterParamRequirement requirement,
        ::std::string            description,
        ::FilterParamOption      opt,
        ::FilterInput            def,
        ::FilterStringMap        stringMap
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
