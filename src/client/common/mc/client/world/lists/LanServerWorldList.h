#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Publisher.h"

// auto generated forward declare list
// clang-format off
class OptionRegistry;
class ServerLocator;
class TrialManager;
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { class Subscription; }
#endif
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace Network { struct ServerID; }
namespace World { class ExternalServerWorldList; }
namespace World { class FriendServerWorldList; }
namespace World { class ThirdPartyWorldList; }
struct ExternalServer;
struct PingedCompatibleServer;
// clang-format on

namespace World {

class LanServerWorldList {
public:
    // member variables
    // NOLINTBEGIN
    ::ServerLocator&                                                                       mServerLocator;
    ::World::FriendServerWorldList&                                                        mFriendWorldList;
    ::World::ExternalServerWorldList&                                                      mExternalWorldList;
    ::World::ThirdPartyWorldList&                                                          mThirdPartyWorldList;
    ::std::shared_ptr<::OptionRegistry>                                                    mOptions;
    bool const                                                                             mIsEditorMode;
    ::std::vector<::PingedCompatibleServer>                                                mServerList;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0> mNotifyChangeSubscribers;
    double                                                                                 mLastUpdateMs;
    double const                                                                           mUpdateDelayInMS;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI LanServerWorldList(
        ::ServerLocator&                           serverLocator,
        ::World::ExternalServerWorldList&          externalWorldList,
        ::World::FriendServerWorldList&            friendWorldList,
        ::World::ThirdPartyWorldList&              thirdPartyWorldList,
        ::std::shared_ptr<::OptionRegistry> const& options,
        bool                                       isEditorMode
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI ~LanServerWorldList();
#endif

    MCNAPI bool _refreshWorlds();

    MCNAPI ::PingedCompatibleServer const* getWorld(::Network::ServerID const& lookupId) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::PingedCompatibleServer> const& getWorlds() const;

    MCNAPI ::Bedrock::PubSub::Subscription registerChangeListener(::std::function<void()> callback);
#endif

    MCNAPI void update(double timestampMs, ::TrialManager const& trialManager);

#if defined(LL_PLAT_A)
    MCNAPI bool
    _compareFutureIP(::ExternalServer const& externalServer, ::PingedCompatibleServer const& lanServer) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    LanServerWorldList(
        ::ServerLocator&                           serverLocator,
        ::World::ExternalServerWorldList&          externalWorldList,
        ::World::FriendServerWorldList&            friendWorldList,
        ::World::ThirdPartyWorldList&              thirdPartyWorldList,
        ::std::shared_ptr<::OptionRegistry> const& options,
        bool                                       isEditorMode
    );
#endif

#if defined(LL_PLAT_A)
    ~LanServerWorldList() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    LanServerWorldList& operator=(LanServerWorldList const&);
    LanServerWorldList();
    LanServerWorldList(LanServerWorldList const&);
#endif

#if defined(LL_PLAT_A)
    LanServerWorldList& operator=(LanServerWorldList const&);
    LanServerWorldList();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static bool
    _compareFutureIP(::ExternalServer const& externalServer, ::PingedCompatibleServer const& lanServer);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ServerLocator&                           serverLocator,
        ::World::ExternalServerWorldList&          externalWorldList,
        ::World::FriendServerWorldList&            friendWorldList,
        ::World::ThirdPartyWorldList&              thirdPartyWorldList,
        ::std::shared_ptr<::OptionRegistry> const& options,
        bool                                       isEditorMode
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace World
