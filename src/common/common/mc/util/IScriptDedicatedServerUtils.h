#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/server/commands/PlayerPermissionLevel.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_S)
struct SnapshotFilenameAndLength;
#endif
// clang-format on

class IScriptDedicatedServerUtils {
public:
    // IScriptDedicatedServerUtils inner types declare
    // clang-format off
    struct AllowListEntryInfo;
    // clang-format on

    // IScriptDedicatedServerUtils inner types define
#if defined(LL_PLAT_S)
    using SaveCallback = ::std::function<void(bool)>;
#endif

    struct AllowListEntryInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk22a5d1;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk337021;
        ::ll::UntypedStorage<1, 1>                     mUnk98342d;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_C)
        MCNAPI ~AllowListEntryInfo();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_C)
        AllowListEntryInfo& operator=(AllowListEntryInfo const&);
        AllowListEntryInfo();
        AllowListEntryInfo(AllowListEntryInfo const&);
#endif

#if defined(LL_PLAT_C)
        AllowListEntryInfo& operator=(AllowListEntryInfo const&);
        AllowListEntryInfo();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~IScriptDedicatedServerUtils() = default;

    virtual void saveHold(::std::function<void(bool)>&& callback) = 0;

    virtual void saveResume(::std::function<void(bool)>&& callback) = 0;

    virtual ::std::optional<::std::vector<::SnapshotFilenameAndLength>> saveQuery() = 0;

    virtual bool addToAllowList(::IScriptDedicatedServerUtils::AllowListEntryInfo const& identity) = 0;

    virtual bool removeFromAllowList(::IScriptDedicatedServerUtils::AllowListEntryInfo const& identity) = 0;

    virtual bool allowListContains(::IScriptDedicatedServerUtils::AllowListEntryInfo const& identity) = 0;

    virtual ::std::vector<::IScriptDedicatedServerUtils::AllowListEntryInfo> getAllowListEntries() const = 0;

    virtual void clearAllowList() = 0;

    virtual bool reloadAllowListFile() = 0;

    virtual void setAllowListEnabled(bool enabled) = 0;

    virtual bool getAllowListEnabled() const = 0;

    virtual bool reloadPermissionsFile() = 0;

    virtual ::std::unordered_map<::std::string, ::PlayerPermissionLevel> const& getPermissions() const = 0;

    virtual bool setPermissions(::std::unordered_map<::std::string, ::PlayerPermissionLevel> const& permissionData) = 0;

    virtual bool setPlayerPermission(::std::string const& xuid, ::PlayerPermissionLevel permission) = 0;

    virtual void stopServer() = 0;

    virtual bool reloadScriptConfig() = 0;

    virtual bool reloadCDNConfig() = 0;

    virtual ::std::string const& getSessionID() const = 0;
#endif
    // NOLINTEND
};
