#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#if !defined(LL_PLAT_S)
#include "mc/options/EducationServicesEnvironment.h"
#endif
#include "mc/platform/brstd/flat_map.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Social { class GameConnectionInfo; }
namespace Social { struct EduAddServerResponse; }
namespace Social { struct EduDedicatedServerDetails; }
namespace Social { struct EduFetchServersResponse; }
namespace Social { struct EduFetchTenantSettingsResponse; }
namespace Social { struct EduHeadlessConnectionHandshake; }
namespace Social { struct EduJoinServerResponse; }
// clang-format on

namespace Social {

class IEduMultiplayerHeadless : public ::Bedrock::EnableNonOwnerReferences {
public:
    // IEduMultiplayerHeadless inner types define
    enum class ServerHealth : int {
        Unknown = -1,
        Poor    = 0,
        Mid     = 1,
        Good    = 2,
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void hostServer();

    virtual void tryAcceptJoiner(
        ::std::string const&                sessionToken,
        ::std::string const&                joinerToHostNonce,
        ::brstd::move_only_function<void()> onDisconnect,
        ::brstd::move_only_function<void()> onAccept
    );

    virtual ::std::string getHostToJoinerNonce(::std::string const& sessionToken) const;

    virtual bool isChatDisabled(::std::string const&) const;

    virtual ::Bedrock::Threading::Async<::Social::EduFetchTenantSettingsResponse> requestTenantSettings();

    virtual ::Bedrock::Threading::Async<::Social::EduFetchServersResponse> requestBroadcastedServers();

    virtual ::Bedrock::Threading::Async<::Social::EduFetchServersResponse>
    requestServerInfo(::std::vector<::std::string> const& currentServerIds);

    virtual ::Bedrock::Threading::Async<::Social::EduAddServerResponse> requestAddServer(::std::string const& serverId);

    virtual ::Bedrock::Threading::Async<::Social::EduJoinServerResponse>
    requestJoinServer(::std::string const& serverId, ::std::string const& passcode);

    virtual void saveCachedServersToDisk(
        ::brstd::flat_map<
            ::std::string,
            ::Social::EduDedicatedServerDetails,
            ::std::less<::std::string>,
            ::std::vector<::std::string>,
            ::std::vector<::Social::EduDedicatedServerDetails>> const& servers
    );

    virtual ::brstd::flat_map<
        ::std::string,
        ::Social::EduDedicatedServerDetails,
        ::std::less<::std::string>,
        ::std::vector<::std::string>,
        ::std::vector<::Social::EduDedicatedServerDetails>>
    loadCachedServersFromDisk();

    virtual bool tryJoinWorld(::Social::GameConnectionInfo const& connection);

    virtual void clearConnection();

    virtual ::Social::EduHeadlessConnectionHandshake getHandshake() const;

    virtual ::std::string getHostIp() const;

    virtual int getHostPort() const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::string const& getServicesEndpoint();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::EducationServicesEnvironment& mCachedEnvironment();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $hostServer();

    MCNAPI void $tryAcceptJoiner(
        ::std::string const&                sessionToken,
        ::std::string const&                joinerToHostNonce,
        ::brstd::move_only_function<void()> onDisconnect,
        ::brstd::move_only_function<void()> onAccept
    );

    MCNAPI ::std::string $getHostToJoinerNonce(::std::string const& sessionToken) const;

    MCNAPI bool $isChatDisabled(::std::string const&) const;
#endif
    // NOLINTEND
};

} // namespace Social
