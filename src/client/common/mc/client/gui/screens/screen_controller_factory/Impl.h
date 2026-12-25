#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/IScreenControllerFactory.h"
#include "mc/client/gui/screens/screen_controller_factory/FactoryFunctions.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class InviteScreenController;
class MinecraftScreenModel;
class PersonaScreenModel;
class ScreenController;
class StoreDataDrivenScreenController;
class ToastScreenController;
struct StoreDataDrivenScreenParams;
// clang-format on

namespace ScreenControllerFactory {

class Impl : public ::IScreenControllerFactory {
public:
    // member variables
    // NOLINTBEGIN
    ::ScreenControllerFactory::FactoryFunctions mFactories;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::shared_ptr<::ScreenController> createScreenController(
        ::IScreenControllerFactory::ControllerType<::ToastScreenController>,
        ::std::shared_ptr<::MinecraftScreenModel> model
    ) /*override*/;

    virtual ::std::shared_ptr<::ScreenController> createScreenController(
        ::IScreenControllerFactory::ControllerType<::InviteScreenController>,
        ::std::shared_ptr<::MinecraftScreenModel> model
    ) /*override*/;

    virtual ::std::shared_ptr<::ScreenController> createScreenController(
        ::IScreenControllerFactory::ControllerType<::StoreDataDrivenScreenController>,
        ::std::shared_ptr<::PersonaScreenModel> model,
        ::StoreDataDrivenScreenParams const&    params
    ) /*override*/;

    virtual ~Impl() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit Impl(::ScreenControllerFactory::FactoryFunctions);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Impl();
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
    MCNAPI ::std::shared_ptr<::ScreenController> $createScreenController(
        ::IScreenControllerFactory::ControllerType<::ToastScreenController>,
        ::std::shared_ptr<::MinecraftScreenModel> model
    );

    MCNAPI ::std::shared_ptr<::ScreenController> $createScreenController(
        ::IScreenControllerFactory::ControllerType<::InviteScreenController>,
        ::std::shared_ptr<::MinecraftScreenModel> model
    );

    MCNAPI ::std::shared_ptr<::ScreenController> $createScreenController(
        ::IScreenControllerFactory::ControllerType<::StoreDataDrivenScreenController>,
        ::std::shared_ptr<::PersonaScreenModel> model,
        ::StoreDataDrivenScreenParams const&    params
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ScreenControllerFactory
