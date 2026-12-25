#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/json_schema/JSONSchemaArea.h"
#include "mc/json_schema/JSONSchemaPath.h"

// auto generated forward declare list
// clang-format off
class SemVersion;
// clang-format on

struct JSONSchemaProperty {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk4458eb;
    ::ll::UntypedStorage<1, 1>                     mUnk1e3918;
    ::ll::UntypedStorage<1, 1>                     mUnk6a8244;
    ::ll::UntypedStorage<8, 24>                    mUnk1233e4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JSONSchemaProperty(
        ::std::string    filename,
        ::JSONSchemaArea areaType,
        ::JSONSchemaPath pathType,
        ::SemVersion     optionalVersion
    );

    MCNAPI JSONSchemaProperty(::JSONSchemaProperty const&);

    MCNAPI ~JSONSchemaProperty();

#if !defined(LL_PLAT_A)
    MCNAPI ::JSONSchemaProperty& operator=(::JSONSchemaProperty&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JSONSchemaProperty(::JSONSchemaProperty&&) = default;

    ::JSONSchemaProperty& operator=(::JSONSchemaProperty const&) = default;

#if defined(LL_PLAT_A)
    ::JSONSchemaProperty& operator=(::JSONSchemaProperty&&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JSONSchemaProperty();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string    filename,
        ::JSONSchemaArea areaType,
        ::JSONSchemaPath pathType,
        ::SemVersion     optionalVersion
    );

    MCNAPI void* $constructor(::JSONSchemaProperty const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
