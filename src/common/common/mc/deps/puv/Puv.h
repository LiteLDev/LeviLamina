#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/sem_ver/SemVersion.h"

// auto generated forward declare list
// clang-format off
namespace Puv { class Logger; }
namespace Puv { class VersionRange; }
namespace cereal { class BasicSerializerContext; }
// clang-format on

namespace Puv {

// functions
// NOLINTBEGIN
MCNAPI ::Puv::Logger makeLogger(::cereal::BasicSerializerContext const& log);

#if !defined(LL_PLAT_A)
MCNAPI ::std::optional<::SemVersion> pickJsonFormatVersion(::std::string_view input);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::optional<::SemVersion> pickJsonFormatVersion(::std::string_view const input);
#endif

MCNAPI ::Puv::VersionRange sanitizeRange(::Puv::VersionRange const& range, ::SemVersion const& currentGameSemVersion);

MCNAPI ::SemVersion::MatchType versionFromJson(
    ::rapidjson::
        GenericValue<::rapidjson::UTF8<char>, ::rapidjson::MemoryPoolAllocator<::rapidjson::CrtAllocator>> const& json,
    ::SemVersion&                                                                                                 output
);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& PATH_WILDCARD();
// NOLINTEND

} // namespace Puv
