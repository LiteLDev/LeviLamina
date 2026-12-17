#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/ContainerScreenController.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class ClientInstanceScreenModel;
class ElementConstructorContainerManagerController;
class Player;
struct ActorUniqueID;
// clang-format on

class ElementConstructorScreenController : public ::ContainerScreenController {
public:
    // ElementConstructorScreenController inner types define
    enum class ParticleType : uchar {
        Proton   = 0,
        Electron = 1,
        Neutron  = 2,
        Count    = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::ElementConstructorContainerManagerController> mManagerController;
    int                                                               mParticleCounts[3];
    bool                                                              mInitModel;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ElementConstructorScreenController() /*override*/;

    virtual bool _isStillValid() const /*override*/;

    virtual void _registerCoalesceOrder() /*override*/;

    virtual void _registerAutoPlaceOrder() /*override*/;

    virtual ::std::string _getButtonADescription() /*override*/;

    virtual ::std::string _getButtonXDescription() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ElementConstructorScreenController(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::Player&                                      player,
        ::BlockPos const&                              pos,
        ::ActorUniqueID                                uniqueId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ElementConstructorScreenController(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::Player&                                      player,
        ::BlockPos const&                              pos,
        ::ActorUniqueID const                          uniqueId
    );
#endif

    MCNAPI void
    _registerParticleBindings(::ElementConstructorScreenController::ParticleType type, ::std::string const& name);

    MCNAPI void
    _registerParticleEventHandlers(::ElementConstructorScreenController::ParticleType type, ::std::string const& name);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ElementConstructorScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::Player&                                      player,
        ::BlockPos const&                              pos,
        ::ActorUniqueID                                uniqueId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::Player&                                      player,
        ::BlockPos const&                              pos,
        ::ActorUniqueID const                          uniqueId
    );
#endif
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
    MCNAPI bool $_isStillValid() const;

    MCNAPI void $_registerCoalesceOrder();

    MCNAPI void $_registerAutoPlaceOrder();

    MCNAPI ::std::string $_getButtonADescription();

    MCNAPI ::std::string $_getButtonXDescription();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};
