#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class EduDeeplinkObserver;
#endif
class I18nObserver;
class LevelListCacheObserver;
#if !defined(LL_PLAT_S)
class NetworkChangeObserver;
class OptionsObserver;
#endif
class WebviewObserver;
#if !defined(LL_PLAT_S)
namespace Automation { class AutomationObserver; }
#endif
namespace CodeBuilder { class CommandOutputObserver; }
#if !defined(LL_PLAT_S)
namespace Core { class FileStorageAreaObserver; }
#endif
namespace Core { class SingleThreadedLock; }
namespace Core { template <typename T0, typename T1> class Subject; }
#if !defined(LL_PLAT_S)
namespace EduDiscovery { class DiscoveryObserver; }
#endif
namespace Social { class MultiplayerServiceObserver; }
namespace Social { class XboxLiveUserObserver; }
namespace edu::auth { struct CredentialsObserver; }
// clang-format on

namespace Core {

template <typename T0, typename T1>
class Observer {};

template <>
class Observer<::CodeBuilder::CommandOutputObserver, ::Core::SingleThreadedLock> {
public:
    // Observer<CodeBuilder::CommandOutputObserver, Core::SingleThreadedLock> inner types define
    using SubjectType = ::Core::Subject<::CodeBuilder::CommandOutputObserver, ::Core::SingleThreadedLock>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd243af;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Observer();

    virtual void _onSubjectDestroyed();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Observer() = default;

    Observer(::Core::Observer<::CodeBuilder::CommandOutputObserver, ::Core::SingleThreadedLock> const&);

    explicit Observer(::Core::Subject<::CodeBuilder::CommandOutputObserver, ::Core::SingleThreadedLock>&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Observer& operator=(Observer const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $_onSubjectDestroyed();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class Observer<::I18nObserver, ::std::mutex> {
public:
    // Observer<I18nObserver, std::mutex> inner types define
    using SubjectType = ::Core::Subject<::I18nObserver, ::std::mutex>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnke6b6e3;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Observer();

    virtual void _onSubjectDestroyed();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Observer() = default;

    Observer(::Core::Observer<::I18nObserver, ::std::mutex> const&);

    explicit Observer(::Core::Subject<::I18nObserver, ::std::mutex>&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Observer& operator=(Observer const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $_onSubjectDestroyed();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class Observer<::LevelListCacheObserver, ::Core::SingleThreadedLock> {
public:
    // Observer<LevelListCacheObserver, Core::SingleThreadedLock> inner types define
    using SubjectType = ::Core::Subject<::LevelListCacheObserver, ::Core::SingleThreadedLock>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk69b1ef;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~Observer() = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~Observer();
#endif

    virtual void _onSubjectDestroyed();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Observer() = default;

    Observer(::Core::Observer<::LevelListCacheObserver, ::Core::SingleThreadedLock> const&);

    explicit Observer(::Core::Subject<::LevelListCacheObserver, ::Core::SingleThreadedLock>&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Observer& operator=(Observer const&);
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
#if !defined(LL_PLAT_S)
    MCNAPI void $_onSubjectDestroyed();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class Observer<::Social::MultiplayerServiceObserver, ::Core::SingleThreadedLock> {
public:
    // Observer<Social::MultiplayerServiceObserver, Core::SingleThreadedLock> inner types define
    using SubjectType = ::Core::Subject<::Social::MultiplayerServiceObserver, ::Core::SingleThreadedLock>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk9a306d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Observer();

    virtual void _onSubjectDestroyed();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Observer() = default;

    Observer(::Core::Observer<::Social::MultiplayerServiceObserver, ::Core::SingleThreadedLock> const&);

    explicit Observer(::Core::Subject<::Social::MultiplayerServiceObserver, ::Core::SingleThreadedLock>&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Observer& operator=(Observer const&);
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
    MCNAPI void $_onSubjectDestroyed();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class Observer<::Social::XboxLiveUserObserver, ::Core::SingleThreadedLock> {
public:
    // Observer<Social::XboxLiveUserObserver, Core::SingleThreadedLock> inner types define
    using SubjectType = ::Core::Subject<::Social::XboxLiveUserObserver, ::Core::SingleThreadedLock>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk97c19a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Observer();

    virtual void _onSubjectDestroyed();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Observer() = default;

    Observer(::Core::Observer<::Social::XboxLiveUserObserver, ::Core::SingleThreadedLock> const&);

    explicit Observer(::Core::Subject<::Social::XboxLiveUserObserver, ::Core::SingleThreadedLock>&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Observer& operator=(Observer const&);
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
    MCNAPI void $_onSubjectDestroyed();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class Observer<::WebviewObserver, ::Core::SingleThreadedLock> {
public:
    // Observer<WebviewObserver, Core::SingleThreadedLock> inner types define
    using SubjectType = ::Core::Subject<::WebviewObserver, ::Core::SingleThreadedLock>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk47d7f2;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Observer();

    virtual void _onSubjectDestroyed();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Observer() = default;

    Observer(::Core::Observer<::WebviewObserver, ::Core::SingleThreadedLock> const&);

    explicit Observer(::Core::Subject<::WebviewObserver, ::Core::SingleThreadedLock>&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Observer& operator=(Observer const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $_onSubjectDestroyed();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class Observer<::edu::auth::CredentialsObserver, ::Core::SingleThreadedLock> {
public:
    // Observer<edu::auth::CredentialsObserver, Core::SingleThreadedLock> inner types define
    using SubjectType = ::Core::Subject<::edu::auth::CredentialsObserver, ::Core::SingleThreadedLock>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkfa649a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~Observer() = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~Observer();
#endif

    virtual void _onSubjectDestroyed();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Observer() = default;

    Observer(::Core::Observer<::edu::auth::CredentialsObserver, ::Core::SingleThreadedLock> const&);

    explicit Observer(::Core::Subject<::edu::auth::CredentialsObserver, ::Core::SingleThreadedLock>&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Observer& operator=(Observer const&);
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
#if !defined(LL_PLAT_S)
    MCNAPI void $_onSubjectDestroyed();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

#if !defined(LL_PLAT_S)
template <>
class Observer<::Automation::AutomationObserver, ::Core::SingleThreadedLock> {
public:
    // Observer<Automation::AutomationObserver, Core::SingleThreadedLock> inner types define
    using SubjectType = ::Core::Subject<::Automation::AutomationObserver, ::Core::SingleThreadedLock>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk7fc675;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Observer();

    virtual void _onSubjectDestroyed();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Observer() = default;

    Observer(::Core::Observer<::Automation::AutomationObserver, ::Core::SingleThreadedLock> const&);

    explicit Observer(::Core::Subject<::Automation::AutomationObserver, ::Core::SingleThreadedLock>&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Observer& operator=(Observer const&);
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
    MCNAPI void $_onSubjectDestroyed();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Observer<::Core::FileStorageAreaObserver, ::Core::SingleThreadedLock> {
public:
    // Observer<Core::FileStorageAreaObserver, Core::SingleThreadedLock> inner types define
    using SubjectType = ::Core::Subject<::Core::FileStorageAreaObserver, ::Core::SingleThreadedLock>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnka8e944;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Observer();

    virtual void _onSubjectDestroyed();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Observer() = default;

    Observer(::Core::Observer<::Core::FileStorageAreaObserver, ::Core::SingleThreadedLock> const&);

    explicit Observer(::Core::Subject<::Core::FileStorageAreaObserver, ::Core::SingleThreadedLock>&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Observer& operator=(Observer const&);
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
    MCNAPI void $_onSubjectDestroyed();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Observer<::EduDeeplinkObserver, ::Core::SingleThreadedLock> {
public:
    // Observer<EduDeeplinkObserver, Core::SingleThreadedLock> inner types define
    using SubjectType = ::Core::Subject<::EduDeeplinkObserver, ::Core::SingleThreadedLock>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkce19ef;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Observer();

    virtual void _onSubjectDestroyed();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Observer() = default;

    Observer(::Core::Observer<::EduDeeplinkObserver, ::Core::SingleThreadedLock> const&);

    explicit Observer(::Core::Subject<::EduDeeplinkObserver, ::Core::SingleThreadedLock>&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Observer& operator=(Observer const&);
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
    MCNAPI void $_onSubjectDestroyed();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Observer<::EduDiscovery::DiscoveryObserver, ::Core::SingleThreadedLock> {
public:
    // Observer<EduDiscovery::DiscoveryObserver, Core::SingleThreadedLock> inner types define
    using SubjectType = ::Core::Subject<::EduDiscovery::DiscoveryObserver, ::Core::SingleThreadedLock>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk17e25f;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Observer();

    virtual void _onSubjectDestroyed();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Observer() = default;

    Observer(::Core::Observer<::EduDiscovery::DiscoveryObserver, ::Core::SingleThreadedLock> const&);

    explicit Observer(::Core::Subject<::EduDiscovery::DiscoveryObserver, ::Core::SingleThreadedLock>&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Observer& operator=(Observer const&);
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
    MCNAPI void $_onSubjectDestroyed();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Observer<::NetworkChangeObserver, ::std::mutex> {
public:
    // Observer<NetworkChangeObserver, std::mutex> inner types define
    using SubjectType = ::Core::Subject<::NetworkChangeObserver, ::std::mutex>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk79a487;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Observer();

    virtual void _onSubjectDestroyed();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Observer() = default;

    Observer(::Core::Observer<::NetworkChangeObserver, ::std::mutex> const&);

    explicit Observer(::Core::Subject<::NetworkChangeObserver, ::std::mutex>&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Observer& operator=(Observer const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $_onSubjectDestroyed();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_S)
template <>
class Observer<::OptionsObserver, ::Core::SingleThreadedLock> {
public:
    // Observer<OptionsObserver, Core::SingleThreadedLock> inner types define
    using SubjectType = ::Core::Subject<::OptionsObserver, ::Core::SingleThreadedLock>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkb919a4;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Observer();

    virtual void _onSubjectDestroyed();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Observer() = default;

    Observer(::Core::Observer<::OptionsObserver, ::Core::SingleThreadedLock> const&);

    explicit Observer(::Core::Subject<::OptionsObserver, ::Core::SingleThreadedLock>&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Observer& operator=(Observer const&);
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
    MCNAPI void $_onSubjectDestroyed();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
#endif

} // namespace Core
