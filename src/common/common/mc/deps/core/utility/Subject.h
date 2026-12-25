#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class I18nObserver;
class LevelListCacheObserver;
class NetworkChangeObserver;
class WebviewObserver;
namespace Automation { class AutomationObserver; }
namespace Core { class FileStorageAreaObserver; }
namespace Core { class SingleThreadedLock; }
namespace Social { class MultiplayerServiceObserver; }
namespace Social { class XboxLiveUserObserver; }
// clang-format on

namespace Core {

template <typename T0, typename T1>
class Subject {
public:
    // Subject inner types define
#if !defined(LL_PLAT_A)
    using Type = T0;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnkc26c46;
    ::ll::UntypedStorage<8, 24> mUnk919532;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Subject() = default;

    Subject(::Core::Subject<T0, ::Core::SingleThreadedLock> const&);

    ~Subject() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Subject& operator=(Subject const&);
#endif
    // NOLINTEND
};

template <>
class Subject<::Automation::AutomationObserver, ::Core::SingleThreadedLock> {
public:
    // Subject<Automation::AutomationObserver, Core::SingleThreadedLock> inner types define
#if !defined(LL_PLAT_A)
    using Type = ::Automation::AutomationObserver;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnkc26c46;
    ::ll::UntypedStorage<8, 24> mUnk919532;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~Subject();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Subject() = default;

    Subject(::Core::Subject<::Automation::AutomationObserver, ::Core::SingleThreadedLock> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Subject& operator=(Subject const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class Subject<::Core::FileStorageAreaObserver, ::Core::SingleThreadedLock> {
public:
    // Subject<Core::FileStorageAreaObserver, Core::SingleThreadedLock> inner types define
#if !defined(LL_PLAT_A)
    using Type = ::Core::FileStorageAreaObserver;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnkc26c46;
    ::ll::UntypedStorage<8, 24> mUnk919532;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~Subject();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Subject() = default;

    Subject(::Core::Subject<::Core::FileStorageAreaObserver, ::Core::SingleThreadedLock> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Subject& operator=(Subject const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class Subject<::I18nObserver, ::std::mutex> {
public:
    // Subject<I18nObserver, std::mutex> inner types define
#if !defined(LL_PLAT_A)
    using Type = ::I18nObserver;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkc26c46;
    ::ll::UntypedStorage<8, 24>                                      mUnk919532;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void forEach(::std::function<void(::I18nObserver&)> const& fx);

    MCNAPI void removeObserver(::I18nObserver& observer);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Subject() = default;

    Subject(::Core::Subject<::I18nObserver, ::std::mutex> const&);

    ~Subject() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Subject& operator=(Subject const&);
#endif
    // NOLINTEND
};

template <>
class Subject<::LevelListCacheObserver, ::Core::SingleThreadedLock> {
public:
    // Subject<LevelListCacheObserver, Core::SingleThreadedLock> inner types define
#if !defined(LL_PLAT_A)
    using Type = ::LevelListCacheObserver;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnkc26c46;
    ::ll::UntypedStorage<8, 24> mUnk919532;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~Subject();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Subject() = default;

    Subject(::Core::Subject<::LevelListCacheObserver, ::Core::SingleThreadedLock> const&);

#if !defined(LL_PLAT_A)
    ~Subject() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Subject& operator=(Subject const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class Subject<::NetworkChangeObserver, ::std::mutex> {
public:
    // Subject<NetworkChangeObserver, std::mutex> inner types define
#if !defined(LL_PLAT_A)
    using Type = ::NetworkChangeObserver;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkc26c46;
    ::ll::UntypedStorage<8, 24>                                      mUnk919532;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~Subject();

#if !defined(LL_PLAT_S)
    MCNAPI void addObserver(::NetworkChangeObserver& observer);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void removeObserver(::NetworkChangeObserver& observer);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Subject() = default;

    Subject(::Core::Subject<::NetworkChangeObserver, ::std::mutex> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Subject& operator=(Subject const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class Subject<::Social::MultiplayerServiceObserver, ::Core::SingleThreadedLock> {
public:
    // Subject<Social::MultiplayerServiceObserver, Core::SingleThreadedLock> inner types define
#if defined(LL_PLAT_C)
    using Type = ::Social::MultiplayerServiceObserver;
#endif

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<1, 1>  mUnkc26c46;
    ::ll::UntypedStorage<8, 24> mUnk919532;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~Subject();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    Subject() = default;

    Subject(::Core::Subject<::Social::MultiplayerServiceObserver, ::Core::SingleThreadedLock> const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    Subject& operator=(Subject const&);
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
class Subject<::Social::XboxLiveUserObserver, ::Core::SingleThreadedLock> {
public:
    // Subject<Social::XboxLiveUserObserver, Core::SingleThreadedLock> inner types define
#if defined(LL_PLAT_C)
    using Type = ::Social::XboxLiveUserObserver;
#endif

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<1, 1>  mUnkc26c46;
    ::ll::UntypedStorage<8, 24> mUnk919532;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~Subject();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    Subject() = default;

    Subject(::Core::Subject<::Social::XboxLiveUserObserver, ::Core::SingleThreadedLock> const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    Subject& operator=(Subject const&);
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
class Subject<::WebviewObserver, ::Core::SingleThreadedLock> {
public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1>  mUnkc26c46;
    ::ll::UntypedStorage<8, 24> mUnk919532;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    Subject() = default;

    Subject(::Core::Subject<::WebviewObserver, ::Core::SingleThreadedLock> const&);

    ~Subject() = default;
#endif
    // NOLINTEND
};

} // namespace Core
