#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/sem_ver/SemVersionBase.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
class SemVersionView;
namespace Bedrock { class StaticOptimizedString; }
namespace Json { class Value; }
// clang-format on

class SemVersion : public ::SemVersionBase<::Bedrock::StaticOptimizedString> {
public:
    // SemVersion inner types define
    enum class MatchType : int {
        Full    = 0,
        Partial = 1,
        None    = 2,
    };

    enum class ParseOption : int {
        AllowWildcards = 0,
        NoWildcards    = 1,
    };

public:
    SemVersion(uint16 major, uint16 minor, uint16 patch)
    : SemVersionBase(major, minor, patch, ::Bedrock::StaticOptimizedString{}, ::Bedrock::StaticOptimizedString{}) {}

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit SemVersion(::SemVersionConstant const& other);

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::SemVersion& operator=(::SemVersion const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI SemVersion(ushort, ushort, ushort, ::Bedrock::StaticOptimizedString, ::Bedrock::StaticOptimizedString);

    MCNAPI ::SemVersion& operator=(::SemVersion&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SemVersion(::SemVersionView const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SemVersion() = default;
#endif

#if defined(LL_PLAT_A)
    SemVersion();
    SemVersion(SemVersion const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::SemVersion::MatchType
    fromJson(::Json::Value const& json, ::SemVersion& output, ::SemVersion::ParseOption parseOption);

    MCNAPI static ::SemVersion::MatchType fromJsonArray(::Json::Value const& jsonArray, ::SemVersion& output);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::SemVersion::MatchType
    fromString(::std::string const& src, ::SemVersion& output, ::SemVersion::ParseOption parseOption);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& SemVerRegexStr();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::SemVersionConstant const& other);

#if defined(LL_PLAT_A)
    MCNAPI void*
        $constructor(ushort, ushort, ushort, ::Bedrock::StaticOptimizedString, ::Bedrock::StaticOptimizedString);
#endif
    // NOLINTEND
};
