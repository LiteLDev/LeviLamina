#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/MainMenuScreenModel.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
struct LocalWorldInfo;
#endif
// clang-format on

class WorldConversionCompleteModel : public ::MainMenuScreenModel {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(848, 1040)> mWorldInfo;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldConversionCompleteModel() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::LocalWorldInfo const& getImportedWorld() const;

    MCNAPI void setImportedWorld(::std::string const& levelId);
#endif

    MCNAPI void startImportedWorld();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIDlcBatcher();

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForIMinecraftScreenModel();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftableForIMainMenuScreenModel();
#endif
    // NOLINTEND
};
