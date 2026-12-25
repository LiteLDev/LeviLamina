#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Threading { template <typename T0> class LockGuard; }
namespace Bedrock::Threading { template <typename T0> class SharedLock; }
namespace Core::Profile { class ProfileGroup; }
namespace Util { struct string_hash; }
// clang-format on

namespace Core::Profile {

class ProfileGroupManager : public ::ll::IndirectReturn<ProfileGroupManager> {
public:
    // ProfileGroupManager inner types declare
    // clang-format off
    class Factory;
    class Impl;
    // clang-format on

    // ProfileGroupManager inner types define
    using ConstGroupFn = ::std::function<void(::Core::Profile::ProfileGroup const&)>;

    using GroupFn = ::std::function<void(::Core::Profile::ProfileGroup&)>;

#if !defined(LL_PLAT_A)
    using GroupSignature = void(::Core::Profile::ProfileGroup&);
#endif

    using LabelFn = ::std::function<void(::std::string_view)>;

    class Factory {
    public:
        // static functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static ::Core::Profile::ProfileGroupManager make();
#endif
        // NOLINTEND
    };

    class Impl {
    public:
        // Impl inner types declare
        // clang-format off
#if !defined(LL_PLAT_A)
        struct StringCompare;
#endif
        // clang-format on

        // Impl inner types define
        using GroupLabelMapType = ::std::unordered_map<
            ::std::string,
            ::std::unordered_set<::std::string, ::Util::string_hash, ::std::equal_to<void>>,
            ::Util::string_hash,
            ::std::equal_to<void>>;

        using Labels = ::std::unordered_set<::std::string, ::Util::string_hash, ::std::equal_to<void>>;

        using LockType = ::Bedrock::Threading::LockGuard<LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex)>;

        using MapType = ::std::unordered_map<
            ::std::string,
            ::gsl::not_null<::std::unique_ptr<::Core::Profile::ProfileGroup>>,
            ::Util::string_hash,
            ::std::equal_to<void>>;

        using MutexType = LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex);

        using PublisherType = ::brstd::move_only_function<void(::Core::Profile::ProfileGroup&)>;

        using SharedLockType =
            ::Bedrock::Threading::SharedLock<LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex)>;

#if !defined(LL_PLAT_A)
        struct StringCompare {};
#endif

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                    mUnkc5d0f7;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                    mUnkb60858;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>                    mUnka124b9;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(8, 144)> LL_PLATVAL_CA(mUnkaa2985, mUnk7a648a);
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                    mUnkf6760c;
        ::ll::UntypedStorage<8, 8>                                        mUnk504f10;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ::Core::Profile::ProfileGroup* find(::std::string_view groupName);
#endif

        MCNAPI ::Core::Profile::ProfileGroup& findOrCreate(::std::string_view groupName, uint color);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Impl& operator=(Impl const&);
        Impl();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk30e5fa;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ProfileGroupManager();

    MCNAPI ::brstd::move_only_function<void(::Core::Profile::ProfileGroup&)>& notifyOnNewGroup();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ProfileGroupManager() = default;

#if !defined(LL_PLAT_A)
    ~ProfileGroupManager() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ProfileGroupManager& operator=(ProfileGroupManager const&);
#endif

#if defined(LL_PLAT_A)
    ProfileGroupManager& operator=(ProfileGroupManager const&);
    ProfileGroupManager(ProfileGroupManager const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Core::Profile::ProfileGroupManager& getSharedInstance();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Core::Profile
