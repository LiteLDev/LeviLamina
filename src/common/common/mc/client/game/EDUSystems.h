#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/certificates/MessPublicKeyManager.h"
#endif
#if !defined(LL_PLAT_S)
#include "mc/certificates/identity/edu/CredentialsObserver.h"
#endif
#include "mc/common/IEduSystems.h"
#if defined(LL_PLAT_S)
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#endif
#if !defined(LL_PLAT_S)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif
#include "mc/options/EducationServicesEnvironment.h"
#if defined(LL_PLAT_S)
#include "mc/platform/brstd/move_only_function.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class AbstractScene;
class ActiveDirectoryIdentity;
#endif
#if defined(LL_PLAT_A)
class ActiveDirectorySystem;
class IEduDiscoveryService;
#endif
#if !defined(LL_PLAT_S)
class IMinecraftGame;
#endif
#if defined(LL_PLAT_A)
class LessonInfo;
class LibraryDeeplinkListener;
#endif
#if defined(LL_PLAT_S)
class Scheduler;
#endif
#if !defined(LL_PLAT_S)
class ServicePackSystem;
#endif
#if defined(LL_PLAT_S)
class UserEntityIdentifierComponent;
#endif
#if defined(LL_PLAT_A)
class WebviewSystem;
namespace EduCloud { struct IEduCloudSaveSystem; }
#endif
namespace Identity { class IEduAuth; }
#if !defined(LL_PLAT_S)
namespace Identity { struct ActiveDirectoryIdentityParameters; }
#endif
namespace Social { class IEduMultiplayerHeadless; }
#if defined(LL_PLAT_A)
namespace Social { class MultiplayerService; }
#endif
#if !defined(LL_PLAT_S)
namespace edu::auth { struct CredsLost; }
namespace edu::auth { template <typename T0> struct GenericCredentialsEvent; }
struct EduConfigData;
#endif
// clang-format on

#if defined(LL_PLAT_S)
class EduSystems : public ::IEduSystems
#else
class EduSystems : public ::IEduSystems,
                   public ::edu::auth::CredentialsObserver
#endif
{
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, 8>  mUnk8d4d44;
    ::ll::UntypedStorage<8, 8>  mUnkb41278;
    ::ll::UntypedStorage<8, 16> mUnk6e7dc4;
    ::ll::UntypedStorage<8, 8>  mUnk2e9053;
    ::ll::UntypedStorage<8, 8>  mUnk2d6738;
    ::ll::UntypedStorage<8, 8>  mUnk779a94;
    ::ll::UntypedStorage<8, 8>  mUnke9bea2;
    ::ll::UntypedStorage<8, 8>  mUnkcf512d;
    ::ll::UntypedStorage<8, 16> mUnk309406;
    ::ll::UntypedStorage<8, 8>  mUnk2c1734;
    ::ll::UntypedStorage<8, 8>  mUnk59b9ec;
    ::ll::UntypedStorage<8, 8>  mUnke0e425;
    ::ll::UntypedStorage<8, 8>  mUnkbb0bef;
    ::ll::UntypedStorage<8, 8>  mUnkb10633;
    ::ll::UntypedStorage<8, 8>  mUnk7d411c;
#endif
    ::ll::UntypedStorage<8, LL_PLATVAL_AS(16, 8)> LL_PLATVAL_AS(mUnkba9a56, mUnk77fbd6);
#if defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, 8>  mUnkb59d29;
    ::ll::UntypedStorage<8, 16> mUnk16d84e;
#endif
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk64ae81;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkbe42aa;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~EduSystems() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~EduSystems() /*override*/;
#endif

    virtual ::Identity::IEduAuth& getEduAuth() const /*override*/;

    virtual ::Social::IEduMultiplayerHeadless& getMultiplayerHeadless() const /*override*/;

#if !defined(LL_PLAT_S)
    virtual void onNotify(::EduConfigData const& state) /*override*/;

    virtual void onNotify(::edu::auth::GenericCredentialsEvent<::edu::auth::CredsLost> const& state) /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI EduSystems(
        ::IMinecraftGame&                               game,
        ::EducationServicesEnvironment                  environment,
        ::Identity::ActiveDirectoryIdentityParameters&& activeDirectoryIdentityParameters
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ActiveDirectoryIdentity> getActiveDirectoryIdentity();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ActiveDirectoryIdentity const> getActiveDirectoryIdentity() const;

    MCNAPI ::ActiveDirectorySystem& getActiveDirectorySystem();

    MCNAPI ::LibraryDeeplinkListener* getDeepLinkListener() const;

    MCNAPI ::IEduDiscoveryService& getDiscoveryService();

    MCNAPI ::Bedrock::NonOwnerPointer<::EduCloud::IEduCloudSaveSystem> getEduCloudSaveSystem();

    MCNAPI ::LessonInfo& getLessonInfo() const;

    MCNAPI void
    getMultiplayerServiceListToRegister(::std::vector<::std::shared_ptr<::Social::MultiplayerService>>& inout);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string getReferrerId() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ServicePackSystem* getServicePackSystem() const;

    MCNAPI ::WebviewSystem* getWebviewSystem();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::ServicePackSystem*
    initializeServicePackSystem(::Bedrock::NotNullNonOwnerPtr<::ActiveDirectoryIdentity> identity);

    MCNAPI bool needsFramePriority(::AbstractScene* activeScene) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void onClientLevelExit();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void onInitFinished();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setDeepLinkListener(::std::unique_ptr<::LibraryDeeplinkListener> listener);

    MCNAPI void tick(bool isAuthenticated) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    EduSystems(
        ::EducationServicesEnvironment,
        ::Scheduler&,
        ::std::string&&,
        ::std::string&&,
        int,
        ::brstd::move_only_function<int()>,
        ::brstd::move_only_function<
            void(::std::function<::std::optional<::std::string>(::UserEntityIdentifierComponent const&)>)>
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EduSystems& operator=(EduSystems const&);
    EduSystems();
    EduSystems(EduSystems const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::IMinecraftGame&                               game,
        ::EducationServicesEnvironment                  environment,
        ::Identity::ActiveDirectoryIdentityParameters&& activeDirectoryIdentityParameters
    );
#endif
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
    MCNAPI ::Identity::IEduAuth& $getEduAuth() const;

    MCNAPI ::Social::IEduMultiplayerHeadless& $getMultiplayerHeadless() const;

    MCNAPI void $onNotify(::EduConfigData const& state);

    MCNAPI void $onNotify(::edu::auth::GenericCredentialsEvent<::edu::auth::CredsLost> const& state);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForCredentialsObserver();
#endif
    // NOLINTEND
};
