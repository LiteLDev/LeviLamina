#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class I18nObserver;
class LevelListCacheObserver;
class WebviewObserver;
namespace CodeBuilder { class CommandOutputObserver; }
namespace Core { class SingleThreadedLock; }
namespace Core { template <typename T0, typename T1> class Subject; }
namespace Social { class MultiplayerServiceObserver; }
namespace Social { class XboxLiveUserObserver; }
namespace edu::auth { struct CredentialsObserver; }
// clang-format on

namespace Core {

#if !defined(LL_PLAT_S)
template <typename T0, typename T1>
class Observer {
public:
    // Observer inner types define
    using SubjectType = ::Core::Subject<T0, T1>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk58c729;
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

    Observer(::Core::Observer<T0, T1> const&);

    explicit Observer(::Core::Subject<T0, T1>&);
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
#else
template <typename T0, typename T1>
class Observer {};
#endif

template <>
class Observer<::CodeBuilder::CommandOutputObserver, ::Core::SingleThreadedLock> {
public:
    // Observer<CodeBuilder::CommandOutputObserver, Core::SingleThreadedLock> inner types define
    using SubjectType = ::Core::Subject<::CodeBuilder::CommandOutputObserver, ::Core::SingleThreadedLock>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk58c729;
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
class Observer<::I18nObserver, ::std::mutex> {
public:
    // Observer<I18nObserver, std::mutex> inner types define
    using SubjectType = ::Core::Subject<::I18nObserver, ::std::mutex>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk58c729;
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
    ::ll::UntypedStorage<8, 8> mUnk58c729;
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
    ::ll::UntypedStorage<8, 8> mUnk58c729;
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
    ::ll::UntypedStorage<8, 8> mUnk58c729;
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
class Observer<::WebviewObserver, ::Core::SingleThreadedLock> {
public:
    // Observer<WebviewObserver, Core::SingleThreadedLock> inner types define
    using SubjectType = ::Core::Subject<::WebviewObserver, ::Core::SingleThreadedLock>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk58c729;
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
    ::ll::UntypedStorage<8, 8> mUnk58c729;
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
#if defined(LL_PLAT_A)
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

} // namespace Core
