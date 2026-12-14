#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/block_utils/CommonBlockUtilityService.h"
#include "mc/editor/script/ServerBlockUtilityServiceProvider.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockVolumeBase;
namespace Editor { class RelativeVolumeListBlockVolume; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor::BlockUtils { class CommonBlockUtilityServiceProvider; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::BlockUtils {

class ServerBlockUtilityService : public ::Editor::BlockUtils::CommonBlockUtilityService,
                                  public ::Editor::BlockUtils::ServerBlockUtilityServiceProvider {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerBlockUtilityService() /*override*/;

    virtual ::Editor::BlockUtils::CommonBlockUtilityServiceProvider& getCommonInterface() /*override*/;

    virtual void fillVolume(
        ::std::variant<::BlockVolumeBase const*, ::Editor::RelativeVolumeListBlockVolume const*> const volume,
        ::std::optional<::Block const*> const                                                          optBlock
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<void> _implInit() /*override*/;

    virtual ::Scripting::Result_deprecated<void> _implReady() /*override*/;

    virtual ::Scripting::Result_deprecated<void> _implQuit() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ServerBlockUtilityService(::Editor::ServiceProviderCollection& providers);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerBlockUtilityService();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Editor::BlockUtils::CommonBlockUtilityServiceProvider& $getCommonInterface();

    MCNAPI void $fillVolume(
        ::std::variant<::BlockVolumeBase const*, ::Editor::RelativeVolumeListBlockVolume const*> const volume,
        ::std::optional<::Block const*> const                                                          optBlock
    );

    MCNAPI ::Scripting::Result_deprecated<void> $_implInit();

    MCNAPI ::Scripting::Result_deprecated<void> $_implReady();

    MCNAPI ::Scripting::Result_deprecated<void> $_implQuit();
    // NOLINTEND
};

} // namespace Editor::BlockUtils
