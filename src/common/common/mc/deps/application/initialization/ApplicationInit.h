#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { class ApplicationInitHandler; }
#if defined(LL_PLAT_S)
namespace Bedrock { class DeviceIdManager; }
namespace Bedrock { template <typename T0> class UniqueService; }
#endif
// clang-format on

namespace Bedrock {

class ApplicationInit {
public:
    // ApplicationInit inner types declare
    // clang-format off
    struct Objects;
    // clang-format on

    // ApplicationInit inner types define
    struct Objects {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnk6f3206;
        ::ll::UntypedStorage<8, 16> mUnkaf7ed8;
        ::ll::UntypedStorage<8, 16> mUnk4f0db1;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI ~Objects();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        Objects& operator=(Objects const&);
        Objects();
#endif

#if !defined(LL_PLAT_S)
        Objects& operator=(Objects const&);
        Objects();
        Objects(Objects const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk99d53d;
    ::ll::UntypedStorage<8, 8> mUnk644aef;
    ::ll::UntypedStorage<1, 1> mUnkc6a30f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ApplicationInit(::gsl::not_null<::Bedrock::ApplicationInitHandler*> handler);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~ApplicationInit();

    MCNAPI void run();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void shutDown();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ApplicationInit(::gsl::not_null<::Bedrock::ApplicationInitHandler*> handler);
#endif

#if defined(LL_PLAT_S)
    ~ApplicationInit() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ApplicationInit& operator=(ApplicationInit const&);
    ApplicationInit();
#endif

#if !defined(LL_PLAT_S)
    ApplicationInit& operator=(ApplicationInit const&);
    ApplicationInit();
    ApplicationInit(ApplicationInit const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI static ::Bedrock::UniqueService<::Bedrock::DeviceIdManager>
    createAndInitDeviceIdManager(::std::unique_ptr<::Bedrock::DeviceIdManager> manager);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::gsl::not_null<::Bedrock::ApplicationInitHandler*> handler);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock
