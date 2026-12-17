#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/input/InputMethod.h"
#include "mc/deps/application/AppPlatformListener.h"
#include "mc/deps/core/platform/OperationMode.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IAppPlatform;
class IClientInstance;
// clang-format on

namespace OreUI {

class DeviceInformationFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::DeviceInformationFacet>,
                               public ::AppPlatformListener {
public:
    // DeviceInformationFacet inner types define
    enum class Platform : uchar {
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
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                                                mIsDirty;
    ::std::function<::Bedrock::NotNullNonOwnerPtr<::IClientInstance>()> mGetClientInstance;
    ::Bedrock::NonOwnerPointer<::IAppPlatform const>                    mAppPlatform;
    ::OreUI::DeviceInformationFacet::Platform                           mPlatform;
    ::std::vector<::OreUI::InputMethod>                                 mInputMethods;
    bool                                                                mIsLowMemoryDevice;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DeviceInformationFacet() /*override*/;

    virtual bool update() /*override*/;

    virtual void onOperationModeChanged(::OperationMode operationMode);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DeviceInformationFacet(
        ::std::function<::Bedrock::NotNullNonOwnerPtr<::IClientInstance>()> getClientInstance,
        ::Bedrock::NonOwnerPointer<::IAppPlatform> const&                   appPlatform
    );

    MCNAPI ::std::vector<::OreUI::InputMethod> const& getInputMethods() const;

    MCNAPI bool getIsLowMemoryDevice() const;

    MCNAPI ::OreUI::DeviceInformationFacet::Platform getPlatform() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DeviceInformationFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[23]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::function<::Bedrock::NotNullNonOwnerPtr<::IClientInstance>()> getClientInstance,
        ::Bedrock::NonOwnerPointer<::IAppPlatform> const&                   appPlatform
    );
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
    MCNAPI bool $update();

    MCNAPI void $onOperationModeChanged(::OperationMode operationMode);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForAppPlatformListener();
#endif
    // NOLINTEND
};

} // namespace OreUI
