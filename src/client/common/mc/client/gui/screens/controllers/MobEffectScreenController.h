#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/ClientInstanceScreenController.h"

// auto generated forward declare list
// clang-format off
class ClientInstanceScreenModel;
struct MobEffectPane;
// clang-format on

class MobEffectScreenController : public ::ClientInstanceScreenController {
public:
    // member variables
    // NOLINTBEGIN
    int                            mRenderableEffectsCount;
    ::std::vector<::MobEffectPane> mCurrentEffects;
    bool                           mUpdateBindsNextFrame;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MobEffectScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit MobEffectScreenController(::std::shared_ptr<::ClientInstanceScreenModel> model);

    MCNAPI void _registerBindings();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MobEffectScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::ClientInstanceScreenModel> model);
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
    MCNAPI ::ui::DirtyFlag $tick();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForEnableNonOwnerReferences();

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForScreenController();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
