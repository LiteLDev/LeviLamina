#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class ContainerController;
#endif
#if defined(LL_PLAT_A)
class ContainerManagerModel;
#endif
#if !defined(LL_PLAT_S)
class ContainerModel;
#endif
#if defined(LL_PLAT_A)
class IContainerManager;
class Player;
#endif
struct FullContainerName;
// clang-format on

class ContainerFactory {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::weak_ptr<::IContainerManager> _getPlayerContainerManager(::Player& player);

    MCNAPI static void
    _setPlayerContainerManagerModel(::Player& player, ::std::shared_ptr<::ContainerManagerModel> containerManagerModel);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static ::std::shared_ptr<::ContainerController>
    createController(::std::shared_ptr<::ContainerModel> containerModel);

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::FullContainerName getContainerEnumName(::std::string const& collectionName);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::FullContainerName const& INVALID_FULL_CONTAINER_ENUM_NAME();
    // NOLINTEND
};
