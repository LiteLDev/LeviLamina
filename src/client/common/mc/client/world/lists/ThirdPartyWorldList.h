#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class IOfferRepository;
class IThirdPartyServerRepository;
class ProfanityContext;
class ServerLocator;
class ServicesManager;
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
struct NetworkWorldInfo;
// clang-format on

namespace World {

class ThirdPartyWorldList {
public:
    // member variables
    // NOLINTBEGIN
    ::ServerLocator&                                                                        mServerLocator;
    ::Bedrock::NotNullNonOwnerPtr<::IOfferRepository>                                       mOfferRepository;
    ::Bedrock::NotNullNonOwnerPtr<::IThirdPartyServerRepository>                            mThirdPartyServerRepository;
    ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext>                                       mProfanityContext;
    bool                                                                                    mIsEditorMode;
    ::std::vector<::std::shared_ptr<::NetworkWorldInfo>>                                    mThirdPartyServerWorldList;
    double                                                                                  mLastUpdateMs;
    uint64                                                                                  mAutoRefetchAttempsCounter;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mListSubscribers;
    ::Bedrock::PubSub::Subscription                                                         mServersChangedSubscription;
    ::Bedrock::PubSub::Subscription                                                         mMCTokenUpdateSubscription;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ThirdPartyWorldList(
        ::Bedrock::NotNullNonOwnerPtr<::IOfferRepository>            offerRepository,
        ::Bedrock::NotNullNonOwnerPtr<::IThirdPartyServerRepository> thirdPartyServerRepository,
        ::ServerLocator&                                             serverLocator,
        bool                                                         isEditorMode,
        ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext>            profanityContext,
        ::ServicesManager&                                           servicesManager
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ThirdPartyWorldList(
        ::Bedrock::NotNullNonOwnerPtr<::IOfferRepository>            offerRepository,
        ::Bedrock::NotNullNonOwnerPtr<::IThirdPartyServerRepository> thirdPartyServerRepository,
        ::ServerLocator&                                             serverLocator,
        bool const                                                   isEditorMode,
        ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext>            profanityContext,
        ::ServicesManager&                                           servicesManager
    );
#endif

    MCNAPI ~ThirdPartyWorldList();

    MCNAPI void _fetchWorlds(bool forceFetch);

    MCNAPI void _onMCTokenUpdated(::ServicesManager*);

    MCNAPI void _onServersChanged();

    MCNAPI void _refreshWorlds();

    MCNAPI void _remove3PServersMismatchingEditorMode();

    MCNAPI void _runProfanityCheckOnWorlds();

    MCNAPI ::std::optional<::NetworkWorldInfo> getWorld(::std::string const& id);

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::shared_ptr<::NetworkWorldInfo>> const& getWorlds() const;

    MCNAPI bool isFetchingServers() const;

    MCNAPI void refreshRepository();
#endif

    MCNAPI ::Bedrock::PubSub::Subscription registerListener(::std::function<void()> callback);

#if defined(LL_PLAT_A)
    MCNAPI void sort();

    MCNAPI void update(double timestampMs);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ThirdPartyWorldList& operator=(ThirdPartyWorldList const&);
    ThirdPartyWorldList();
    ThirdPartyWorldList(ThirdPartyWorldList const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IOfferRepository>            offerRepository,
        ::Bedrock::NotNullNonOwnerPtr<::IThirdPartyServerRepository> thirdPartyServerRepository,
        ::ServerLocator&                                             serverLocator,
        bool                                                         isEditorMode,
        ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext>            profanityContext,
        ::ServicesManager&                                           servicesManager
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IOfferRepository>            offerRepository,
        ::Bedrock::NotNullNonOwnerPtr<::IThirdPartyServerRepository> thirdPartyServerRepository,
        ::ServerLocator&                                             serverLocator,
        bool const                                                   isEditorMode,
        ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext>            profanityContext,
        ::ServicesManager&                                           servicesManager
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace World
