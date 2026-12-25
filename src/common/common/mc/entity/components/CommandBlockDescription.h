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

struct CommandBlockDescription : public ::ActorComponentDescription {
public:
    // member variables
    // NOLINTBEGIN
    int  mCurrentTickCount;
    int  mTicksPerCommand;
    bool mTicking;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual char const* getJsonName() const /*override*/;

    virtual void deserializeData(::DeserializeDataParams deserializeDataParams) /*override*/;

    virtual ~CommandBlockDescription() /*override*/ = default;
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
