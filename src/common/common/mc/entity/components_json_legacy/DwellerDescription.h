#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorComponentDescription.h"
#if !defined(LL_PLAT_A)
#include "mc/world/actor/Description.h"
#endif

// auto generated forward declare list
// clang-format off
struct DeserializeDataParams;
// clang-format on

struct DwellerDescription : public ::ActorComponentDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mType;
    ::std::string mRole;
    ::std::string mPreferredProfession;
    int           mUpdateBase;
    int           mUpdateVariant;
    int           mFirstFoundingReward;
    float         mDwellingBoundsTolerance;
    bool          mCanFindPOI;
    bool          mCanMigrate;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual char const* getJsonName() const /*override*/;

    virtual void deserializeData(::DeserializeDataParams deserializeDataParams) /*override*/;

    virtual ~DwellerDescription() /*override*/ = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $getJsonName() const;

    MCNAPI void $deserializeData(::DeserializeDataParams deserializeDataParams);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
