#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/WorldInfoType.h"

struct WorldInfo : public ::ll::IndirectReturn<WorldInfo> {
public:
    // WorldInfo inner types define
    enum class Status : int {
        Online      = 0,
        Offline     = 1,
        Unavailable = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::WorldInfoType     mWorldType;
    ::WorldInfo::Status mStatus;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::WorldInfo::Status getStatus() const;

    MCNAPI ::WorldInfoType getWorldType() const;

    MCNAPI bool isValid() const;

    MCNAPI void setStatus(::WorldInfo::Status const status);

    MCNAPI void setWorldType(::WorldInfoType const worldInfoType);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit WorldInfo(::WorldInfoType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldInfo();
    // NOLINTEND
};
