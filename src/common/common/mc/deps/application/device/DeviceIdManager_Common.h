#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/device/DeviceIdManager.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Bedrock { struct DeviceIDPlatformEnvironment; }
namespace Bedrock { struct DeviceIdContext; }
namespace Bedrock { struct DeviceIdEnvironment; }
// clang-format on

namespace Bedrock {

class DeviceIdManager_Common : public ::Bedrock::DeviceIdManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                      mUnk22e3f6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                      mUnk37c703;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(120, 96)>                     mUnke41e19;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(120, 128)> mUnk7d3b78;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void initialize() /*override*/;

#if !defined(LL_PLAT_A)
    virtual void updateDeviceId(bool isAnonymous) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void updateDeviceId(bool const isAnonymous) /*override*/;
#endif

    virtual ::std::string const& getDeviceId() const /*override*/;

    virtual ::std::string const& getDeviceIdWarning() const /*override*/;

    virtual ::Bedrock::DeviceIdContext const& getDeviceIdContext() const /*override*/;

    virtual bool isDeviceIdValid() const /*override*/;

    virtual void _initializePlatform(::Bedrock::DeviceIDPlatformEnvironment const& environment) = 0;

    virtual ~DeviceIdManager_Common() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit DeviceIdManager_Common(::Bedrock::DeviceIdEnvironment&& environment);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DeviceIdManager_Common& operator=(DeviceIdManager_Common const&);
    DeviceIdManager_Common();
    DeviceIdManager_Common(DeviceIdManager_Common const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Bedrock::DeviceIdEnvironment&& environment);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $initialize();

#if !defined(LL_PLAT_A)
    MCNAPI void $updateDeviceId(bool isAnonymous);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $updateDeviceId(bool const isAnonymous);
#endif

    MCNAPI ::std::string const& $getDeviceId() const;

    MCNAPI ::std::string const& $getDeviceIdWarning() const;

    MCNAPI ::Bedrock::DeviceIdContext const& $getDeviceIdContext() const;

    MCNAPI bool $isDeviceIdValid() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif

    MCNAPI static void** $vftableForImplBase();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Bedrock
