#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/server/FileReadResult.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/server/commands/PlayerPermissionLevel.h"

// auto generated forward declare list
// clang-format off
class GameplayUserManager;
class Player;
namespace Core { class Path; }
namespace Json { class Value; }
// clang-format on

class PermissionsFile {
public:
    // member variables
    // NOLINTBEGIN
    ::Core::PathBuffer<::std::string> const                      mFilePath;
    ::std::unordered_map<::std::string, ::PlayerPermissionLevel> mPermissions;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI explicit PermissionsFile(::Core::Path const& filePath);

    MCNAPI ~PermissionsFile();
#endif

    MCNAPI void applyPlayerPermissionsFromDisk(::Player& player, ::CommandPermissionLevel opCommandPermissionLevel);

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::string> getIdsByPermission(::PlayerPermissionLevel permission) const;

    MCNAPI ::std::unordered_map<::std::string, ::PlayerPermissionLevel> const& getPermissions() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void persistPlayerPermissionsToDisk(::Player& player, ::PlayerPermissionLevel permission);

    MCNAPI void persistPlayerPermissionsToDisk(::std::string const& playerId, ::PlayerPermissionLevel permission);

    MCNAPI ::std::tuple<::FileReadResult, ::Json::Value> readPermissionFile();

    MCNAPI ::FileReadResult reload();

    MCNAPI ::FileReadResult reloadAndApply(
        ::Bedrock::NotNullNonOwnerPtr<::GameplayUserManager> userManager,
        ::CommandPermissionLevel                             opCommandPermissionLevel
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    explicit PermissionsFile(::Core::Path const& filePath);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PermissionsFile();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::string _getPermissionIdForPlayer(::Player& player);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void* $constructor(::Core::Path const& filePath);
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
