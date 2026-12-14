#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/resources/MinEngineVersion.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
struct DeserializeDataParams;
// clang-format on

struct ConstDeserializeDataParams {
public:
    // member variables
    // NOLINTBEGIN
    ::Json::Value const&     mValue;
    ::SemVersion const       mFormatVersion;
    ::MinEngineVersion const mMinEngineVersion;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) ConstDeserializeDataParams(::Json::Value const& value, ::SemVersion const& formatVersion, ::MinEngineVersion const& minEngineVersion);

    MCNAPI ConstDeserializeDataParams(::Json::Value const& value, ::ConstDeserializeDataParams const& parent);
#endif

    MCNAPI explicit ConstDeserializeDataParams(::DeserializeDataParams const& deserializeDataParams);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~ConstDeserializeDataParams();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ConstDeserializeDataParams(
        ::Json::Value const&      value,
        ::SemVersion const&       formatVersion,
        ::MinEngineVersion const& minEngineVersion
    );

    ConstDeserializeDataParams(::Json::Value const& value, ::ConstDeserializeDataParams const& parent);
#endif

    ConstDeserializeDataParams(::Json::Value const&, ::DeserializeDataParams const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ConstDeserializeDataParams& operator=(ConstDeserializeDataParams const&);
    ConstDeserializeDataParams();
    ConstDeserializeDataParams(ConstDeserializeDataParams const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::Json::Value const&      value,
        ::SemVersion const&       formatVersion,
        ::MinEngineVersion const& minEngineVersion
    );

    MCNAPI void* $constructor(::Json::Value const& value, ::ConstDeserializeDataParams const& parent);
#endif

    MCNAPI void* $constructor(::DeserializeDataParams const& deserializeDataParams);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
