#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class FeatureToggles;
class NetworkDebugManager;
namespace Bedrock { class CrashManager; }
namespace Bedrock { class DeviceIdManager; }
namespace Bedrock { class SessionInfoManager; }
namespace Bedrock { class WorkerPoolManager; }
// clang-format on

namespace Bedrock {

template <typename T0>
class UniqueService {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk9d7d21;
    ::ll::UntypedStorage<8, 8> mUnk9e6247;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~UniqueService();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UniqueService() = default;

    UniqueService(::Bedrock::UniqueService<T0> const&);

    UniqueService(::Bedrock::UniqueService<T0>&&);

    explicit UniqueService(::std::unique_ptr<T0>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class UniqueService<::Bedrock::CrashManager> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk9d7d21;
    ::ll::UntypedStorage<8, 8> mUnk9e6247;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UniqueService() = default;

    UniqueService(::Bedrock::UniqueService<::Bedrock::CrashManager> const&);

    UniqueService(::Bedrock::UniqueService<::Bedrock::CrashManager>&&);

    explicit UniqueService(::std::unique_ptr<::Bedrock::CrashManager>&&);

    ~UniqueService() = default;
    // NOLINTEND
};

template <>
class UniqueService<::Bedrock::DeviceIdManager> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk9d7d21;
    ::ll::UntypedStorage<8, 8> mUnk9e6247;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~UniqueService();

#if defined(LL_PLAT_S)
    MCNAPI void setService(::std::unique_ptr<::Bedrock::DeviceIdManager>&& ptr);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UniqueService() = default;

    UniqueService(::Bedrock::UniqueService<::Bedrock::DeviceIdManager> const&);

    UniqueService(::Bedrock::UniqueService<::Bedrock::DeviceIdManager>&&);

    explicit UniqueService(::std::unique_ptr<::Bedrock::DeviceIdManager>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class UniqueService<::Bedrock::SessionInfoManager> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk9d7d21;
    ::ll::UntypedStorage<8, 8> mUnk9e6247;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI ~UniqueService();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UniqueService() = default;

    UniqueService(::Bedrock::UniqueService<::Bedrock::SessionInfoManager> const&);

    UniqueService(::Bedrock::UniqueService<::Bedrock::SessionInfoManager>&&);

    explicit UniqueService(::std::unique_ptr<::Bedrock::SessionInfoManager>&&);

#if !defined(LL_PLAT_S)
    ~UniqueService() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class UniqueService<::Bedrock::WorkerPoolManager> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk9d7d21;
    ::ll::UntypedStorage<8, 8> mUnk9e6247;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UniqueService() = default;

    UniqueService(::Bedrock::UniqueService<::Bedrock::WorkerPoolManager> const&);

    UniqueService(::Bedrock::UniqueService<::Bedrock::WorkerPoolManager>&&);

    explicit UniqueService(::std::unique_ptr<::Bedrock::WorkerPoolManager>&&);

    ~UniqueService() = default;
    // NOLINTEND
};

template <>
class UniqueService<::FeatureToggles> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk9d7d21;
    ::ll::UntypedStorage<8, 8> mUnk9e6247;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~UniqueService();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UniqueService() = default;

    UniqueService(::Bedrock::UniqueService<::FeatureToggles> const&);

    UniqueService(::Bedrock::UniqueService<::FeatureToggles>&&);

    explicit UniqueService(::std::unique_ptr<::FeatureToggles>&&);

#if defined(LL_PLAT_S)
    ~UniqueService() = default;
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

template <>
class UniqueService<::NetworkDebugManager> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk9d7d21;
    ::ll::UntypedStorage<8, 8> mUnk9e6247;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UniqueService() = default;

    UniqueService(::Bedrock::UniqueService<::NetworkDebugManager> const&);

    UniqueService(::Bedrock::UniqueService<::NetworkDebugManager>&&);

    explicit UniqueService(::std::unique_ptr<::NetworkDebugManager>&&);

    ~UniqueService() = default;
    // NOLINTEND
};

} // namespace Bedrock
