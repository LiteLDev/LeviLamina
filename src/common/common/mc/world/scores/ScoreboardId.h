#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IdentityDefinition;
// clang-format on

struct ScoreboardId {
public:
    // member variables
    // NOLINTBEGIN
    int64                 mRawID;
    ::IdentityDefinition* mIdentityDef;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScoreboardId();

    MCNAPI ScoreboardId(::ScoreboardId const& scoreboardId);

    MCNAPI uint64 getHash() const;

    MCNAPI ::IdentityDefinition const& getIdentityDef() const;

    MCNAPI bool isValid() const;

    MCNAPI bool operator!=(::ScoreboardId const& rhs) const;

    MCNAPI ::ScoreboardId& operator=(::ScoreboardId const& scoreboardId);

    MCNAPI bool operator==(::ScoreboardId const& rhs) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScoreboardId() = default;
#endif

    explicit ScoreboardId(int64);

#if !defined(LL_PLAT_A)
    ScoreboardId(::ScoreboardId const& scoreboardId) = default;

    ::ScoreboardId& operator=(::ScoreboardId const& scoreboardId) = default;
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::ScoreboardId& INVALID();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::ScoreboardId const& scoreboardId);
#endif
    // NOLINTEND
};
