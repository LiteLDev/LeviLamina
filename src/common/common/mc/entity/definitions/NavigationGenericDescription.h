#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"
#include "mc/entity/definitions/NavigationDescription.h"
#include "mc/platform/threading/SpinLockImpl.h"
#include "mc/world/actor/ActorComponentDescription.h"
#include "mc/world/actor/Description.h"
#include "mc/world/level/block/BlockDescriptor.h"

struct NavigationGenericDescription : public ::NavigationDescription {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual char const* getJsonName() const /*override*/;

    virtual ~NavigationGenericDescription() /*override*/ = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $getJsonName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
