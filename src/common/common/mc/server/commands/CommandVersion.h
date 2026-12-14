#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/server/commands/CurrentCmdVersion.h"
#endif

// auto generated forward declare list
// clang-format off
class SemVersion;
// clang-format on

class CommandVersion : public ::ll::IndirectReturn<CommandVersion> {
public:
    // member variables
    // NOLINTBEGIN
    int mFrom;
    int mTo;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CommandVersion(int from, int to);

    MCNAPI bool covers(::CommandVersion const& rhs) const;

    MCNAPI bool isCompatible(int version) const;

    MCNAPI bool operator!=(::CommandVersion const& rhs) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandVersion(::CommandVersion const&) = default;

#if !defined(LL_PLAT_A)
    CommandVersion(int from, int to);
#endif

    ::CommandVersion& operator=(::CommandVersion const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommandVersion();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::SemVersion getLatestCompatibleSemVersion(::SemVersion const& currentGameSemVersion, int version);

#if defined(LL_PLAT_A)
    MCNAPI static ::CurrentCmdVersion const getVersionMapping(::SemVersion const& engineVersion);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(int from, int to);
#endif
    // NOLINTEND
};
