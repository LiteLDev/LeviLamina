#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
class PersonaScreenModel;
class ScreenController;
struct StoreDataDrivenScreenParams;
// clang-format on

namespace ScreenControllerFactory {

struct FactoryFunctions {
public:
    // member variables
    // NOLINTBEGIN
    ::brstd::move_only_function<::std::shared_ptr<::ScreenController>(::std::shared_ptr<::MinecraftScreenModel>)>
        mCreateToastScreenController;
    ::brstd::move_only_function<::std::shared_ptr<::ScreenController>(::std::shared_ptr<::MinecraftScreenModel>)>
        mCreateInviteScreenController;
    ::brstd::move_only_function<::std::shared_ptr<
        ::ScreenController>(::std::shared_ptr<::PersonaScreenModel>, ::StoreDataDrivenScreenParams const&)>
        mCreateStoreDataDrivenScreenController;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~FactoryFunctions();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScreenControllerFactory
