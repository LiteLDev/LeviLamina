#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/containers/ContainerEnumName.h"
#include "mc/world/containers/models/ContainerCategory.h"
#include "mc/world/containers/models/PlayerUIContainerModelBase.h"

// auto generated forward declare list
// clang-format off
class Player;
// clang-format on

class PlayerUIContainerModel : public ::PlayerUIContainerModelBase {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PlayerUIContainerModel() /*override*/;

    virtual int _getContainerOffset() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) PlayerUIContainerModel(::ContainerEnumName containerName, ::Player& player);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerUIContainerModel();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::ContainerCategory _getContainerCategory(::ContainerEnumName containerName);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::ContainerCategory _getContainerCategory(::ContainerEnumName const containerName);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static int _getContainerSize(::ContainerEnumName containerName);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static int _getContainerSize(::ContainerEnumName const containerName);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::ContainerEnumName containerName, ::Player& player);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int $_getContainerOffset() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
