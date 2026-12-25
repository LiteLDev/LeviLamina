#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"
#include "mc/client/gui/oreui/input/InputMethod.h"
#include "mc/deps/application/AppPlatformListener.h"
#include "mc/deps/core/platform/OperationMode.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
class IClientInstance;
namespace OreUI { class ClientDependencies; }
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class DevicePlatformQuery : public ::OreUI::QueryBase<::OreUI::DevicePlatformQuery>, public ::AppPlatformListener {
public:
    // DevicePlatformQuery inner types define
    enum class PlatformType : uchar {
        iOS             = 0,
        Google          = 1,
        AmazonHandheld  = 2,
        UWP_GDK_PC      = 3,
        Xbox            = 4,
        NxHandheld      = 5,
        PS4             = 6,
        Win32           = 7,
        macOS           = 8,
        NxConsole       = 9,
        PS5             = 10,
        Switch2Handheld = 11,
        Switch2Console  = 12,
        Unknown         = 13,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::reference_wrapper<::IClientInstance>                         mClient;
    ::std::reference_wrapper<::AppPlatform>                             mAppPlatform;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>                    mPlatformType;
    ::OreUI::PropertyVector<::OreUI::InputMethod, ::OreUI::InputMethod> mInputMethods;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DevicePlatformQuery() /*override*/;

    virtual void onOperationModeChanged(::OperationMode operationMode) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DevicePlatformQuery(::OreUI::ClientDependencies const& client, ::OreUI::GameDependencies const& game);

#if defined(LL_PLAT_C)
    MCNAPI void _updateInputMethods();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DevicePlatformQuery(::OreUI::DevicePlatformQuery const&) = default;

    DevicePlatformQuery(::OreUI::DevicePlatformQuery&&) = default;

    ::OreUI::DevicePlatformQuery& operator=(::OreUI::DevicePlatformQuery const&) = default;

    ::OreUI::DevicePlatformQuery& operator=(::OreUI::DevicePlatformQuery&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DevicePlatformQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::ClientDependencies const& client, ::OreUI::GameDependencies const& game);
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
    MCNAPI void $onOperationModeChanged(::OperationMode operationMode);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForIQuery();
#endif

    MCNAPI static void** $vftableForPropertyObject();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftableForAppPlatformListener();
#endif
    // NOLINTEND
};

} // namespace OreUI
