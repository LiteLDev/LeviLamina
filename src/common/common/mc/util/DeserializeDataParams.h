#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/DeserializeDataSettings.h"

// auto generated forward declare list
// clang-format off
class MinEngineVersion;
class SemVersion;
namespace Json { class Value; }
// clang-format on

struct DeserializeDataParams : public ::DeserializeDataSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::Json::Value& mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DeserializeDataParams(::Json::Value& value, ::DeserializeDataSettings const& parent);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DeserializeDataParams(::Json::Value&, ::SemVersion const&, ::MinEngineVersion const&, bool);
#endif

#if defined(LL_PLAT_A)
    DeserializeDataParams(::Json::Value&, ::SemVersion const&, ::MinEngineVersion const&, bool const);
#endif

#if !defined(LL_PLAT_A)
    DeserializeDataParams(::Json::Value& value, ::DeserializeDataSettings const& parent);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DeserializeDataParams& operator=(DeserializeDataParams const&);
    DeserializeDataParams();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value& value, ::DeserializeDataSettings const& parent);
#endif
    // NOLINTEND
};
