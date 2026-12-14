#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/common/GameVersion.h"

// auto generated forward declare list
// clang-format off
class IWorldSettingsStorage;
class MainMenuScreenModel;
// clang-format on

class TemplateExportScreenController : public ::MainMenuScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::IWorldSettingsStorage> mWorldSettingsStorageInterface;
    ::std::string                            mMinTemplateVersionString;
    ::GameVersion                            mMinTemplateVersion;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TemplateExportScreenController() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit TemplateExportScreenController(::std::shared_ptr<::MainMenuScreenModel> model);

    MCNAPI void setStorageInterface(::std::weak_ptr<::IWorldSettingsStorage> worldSettingsStorageInterface);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit TemplateExportScreenController(::std::shared_ptr<::MainMenuScreenModel> model);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TemplateExportScreenController();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool isTemplateExportDisabled();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::shared_ptr<::MainMenuScreenModel> model);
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};
