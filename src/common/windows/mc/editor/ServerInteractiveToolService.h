#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/FloodLiquidType.h"
#include "mc/editor/InteractiveToolError.h"
#include "mc/editor/ServerInteractiveToolServiceProvider.h"
#include "mc/editor/block_utils/BlockUtilityFloodMatchCriteria.h"
#include "mc/editor/services/IEditorService.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
namespace Editor { class RelativeVolumeListBlockVolume; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor::BlockUtils::FloodLevel { struct FloodSearchOptions; }
namespace Editor::BlockUtils::Task { struct BlockUtilityExtrudeResult; }
namespace Editor::InteractiveTools { struct FloodCommitResult; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Services {

class ServerInteractiveToolService : public ::Editor::Services::IEditorService,
                                     public ::Editor::Services::ServerInteractiveToolServiceProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkf76d72;
    ::ll::UntypedStorage<8, 8>  mUnk726186;
    ::ll::UntypedStorage<8, 8>  mUnk382d03;
    ::ll::UntypedStorage<8, 40> mUnk172554;
    ::ll::UntypedStorage<8, 40> mUnk349a55;
    ::ll::UntypedStorage<8, 80> mUnkdd903b;
    ::ll::UntypedStorage<8, 80> mUnk2ff1ab;
    ::ll::UntypedStorage<8, 88> mUnk69857e;
    ::ll::UntypedStorage<8, 88> mUnk64eb01;
    ::ll::UntypedStorage<8, 56> mUnk9393e4;
    ::ll::UntypedStorage<8, 8>  mUnk9ea585;
    ::ll::UntypedStorage<8, 8>  mUnk76f393;
    ::ll::UntypedStorage<8, 8>  mUnkf9e63b;
    ::ll::UntypedStorage<1, 1>  mUnk3b6c68;
    ::ll::UntypedStorage<1, 1>  mUnk3f497e;
    ::ll::UntypedStorage<1, 1>  mUnk4dda66;
    ::ll::UntypedStorage<1, 1>  mUnk74e874;
    ::ll::UntypedStorage<8, 8>  mUnk5f26ca;
    ::ll::UntypedStorage<8, 64> mUnk73fa67;
    ::ll::UntypedStorage<8, 64> mUnkf3cee7;
    ::ll::UntypedStorage<8, 64> mUnk85d2d3;
    ::ll::UntypedStorage<8, 16> mUnka65dce;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerInteractiveToolService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> ready() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual void supportsSmartFill(::std::function<void(::Scripting::Result_deprecated<bool>)> callback) /*override*/;

    virtual void activateSmartFill(
        int                                                         radius,
        bool                                                        limitToSelection,
        bool                                                        onlyFillExposedSurface,
        ::std::function<void(::Scripting::Result_deprecated<void>)> callback
    ) /*override*/;

    virtual void updateSmartFill(
        int                                                         radius,
        bool                                                        limitToSelection,
        bool                                                        onlyFillExposedSurface,
        ::std::function<void(::Scripting::Result_deprecated<void>)> callback
    ) /*override*/;

    virtual void commitSmartFill(
        ::BlockPos                                                                                     target,
        uchar                                                                                          face,
        ::std::function<void(::Scripting::Result_deprecated<::Editor::RelativeVolumeListBlockVolume>)> callback
    ) /*override*/;

    virtual void supportsExtrude(::std::function<void(::Scripting::Result_deprecated<bool>)> callback) /*override*/;

    virtual void activateExtrude(
        int                                                         faceSize,
        int                                                         layerCount,
        bool                                                        isShrink,
        ::Editor::BlockUtils::Task::BlockUtilityFloodMatchCriteria  criteria,
        ::std::vector<::std::string>                                customBlockList,
        int                                                         tolerance,
        ::std::function<void(::Scripting::Result_deprecated<void>)> callback
    ) /*override*/;

    virtual void updateExtrude(
        int                                                         faceSize,
        int                                                         layerCount,
        bool                                                        isShrink,
        ::Editor::BlockUtils::Task::BlockUtilityFloodMatchCriteria  criteria,
        ::std::vector<::std::string>                                customBlockList,
        int                                                         tolerance,
        ::std::function<void(::Scripting::Result_deprecated<void>)> callback
    ) /*override*/;

    virtual void commitExtrude(
        ::BlockPos target,
        uchar      face,
        ::std::function<void(::Scripting::Result_deprecated<::Editor::BlockUtils::Task::BlockUtilityExtrudeResult>)>
            callback
    ) /*override*/;

    virtual void supportsFlood(::std::function<void(::Scripting::Result_deprecated<bool>)> callback) /*override*/;

    virtual void activateFlood(
        ::BlockPos                                                  targetLocation,
        int                                                         currentLevel,
        ::Editor::InteractiveTools::FloodLiquidType                 liquid,
        bool                                                        allowTruncated,
        ::Editor::BlockUtils::FloodLevel::FloodSearchOptions        searchOptions,
        ::std::function<void(::Scripting::Result_deprecated<void>)> callback
    ) /*override*/;

    virtual void updateFlood(
        ::BlockPos                                                  targetLocation,
        int                                                         currentLevel,
        ::Editor::InteractiveTools::FloodLiquidType                 liquid,
        bool                                                        allowTruncated,
        ::Editor::BlockUtils::FloodLevel::FloodSearchOptions        searchOptions,
        ::std::function<void(::Scripting::Result_deprecated<void>)> callback
    ) /*override*/;

    virtual void commitFlood(
        ::BlockPos                                                                                           target,
        ::std::function<void(::Scripting::Result_deprecated<::Editor::InteractiveTools::FloodCommitResult>)> callback
    ) /*override*/;

    virtual void resume(::std::function<void(::Scripting::Result_deprecated<void>)> callback) /*override*/;

    virtual void deactivate(::std::function<void(::Scripting::Result_deprecated<void>)> callback) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ServerInteractiveToolService(::Editor::ServiceProviderCollection& providers);

    MCNAPI void _cancelCommitTask(::Editor::InteractiveTools::InteractiveToolError reason);

    MCNAPI void _teardown();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerInteractiveToolService& operator=(ServerInteractiveToolService const&);
    ServerInteractiveToolService();
    ServerInteractiveToolService(ServerInteractiveToolService const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string_view const& SERVICE_NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ServiceProviderCollection& providers);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> $init();

    MCNAPI ::Scripting::Result_deprecated<void> $ready();

    MCNAPI ::Scripting::Result_deprecated<void> $quit();

    MCNAPI ::std::string_view $getServiceName() const;

    MCNAPI void $supportsSmartFill(::std::function<void(::Scripting::Result_deprecated<bool>)> callback);

    MCNAPI void $activateSmartFill(
        int                                                         radius,
        bool                                                        limitToSelection,
        bool                                                        onlyFillExposedSurface,
        ::std::function<void(::Scripting::Result_deprecated<void>)> callback
    );

    MCNAPI void $updateSmartFill(
        int                                                         radius,
        bool                                                        limitToSelection,
        bool                                                        onlyFillExposedSurface,
        ::std::function<void(::Scripting::Result_deprecated<void>)> callback
    );

    MCNAPI void $commitSmartFill(
        ::BlockPos                                                                                     target,
        uchar                                                                                          face,
        ::std::function<void(::Scripting::Result_deprecated<::Editor::RelativeVolumeListBlockVolume>)> callback
    );

    MCNAPI void $supportsExtrude(::std::function<void(::Scripting::Result_deprecated<bool>)> callback);

    MCNAPI void $activateExtrude(
        int                                                         faceSize,
        int                                                         layerCount,
        bool                                                        isShrink,
        ::Editor::BlockUtils::Task::BlockUtilityFloodMatchCriteria  criteria,
        ::std::vector<::std::string>                                customBlockList,
        int                                                         tolerance,
        ::std::function<void(::Scripting::Result_deprecated<void>)> callback
    );

    MCNAPI void $updateExtrude(
        int                                                         faceSize,
        int                                                         layerCount,
        bool                                                        isShrink,
        ::Editor::BlockUtils::Task::BlockUtilityFloodMatchCriteria  criteria,
        ::std::vector<::std::string>                                customBlockList,
        int                                                         tolerance,
        ::std::function<void(::Scripting::Result_deprecated<void>)> callback
    );

    MCNAPI void $commitExtrude(
        ::BlockPos target,
        uchar      face,
        ::std::function<void(::Scripting::Result_deprecated<::Editor::BlockUtils::Task::BlockUtilityExtrudeResult>)>
            callback
    );

    MCNAPI void $supportsFlood(::std::function<void(::Scripting::Result_deprecated<bool>)> callback);

    MCNAPI void $activateFlood(
        ::BlockPos                                                  targetLocation,
        int                                                         currentLevel,
        ::Editor::InteractiveTools::FloodLiquidType                 liquid,
        bool                                                        allowTruncated,
        ::Editor::BlockUtils::FloodLevel::FloodSearchOptions        searchOptions,
        ::std::function<void(::Scripting::Result_deprecated<void>)> callback
    );

    MCNAPI void $updateFlood(
        ::BlockPos                                                  targetLocation,
        int                                                         currentLevel,
        ::Editor::InteractiveTools::FloodLiquidType                 liquid,
        bool                                                        allowTruncated,
        ::Editor::BlockUtils::FloodLevel::FloodSearchOptions        searchOptions,
        ::std::function<void(::Scripting::Result_deprecated<void>)> callback
    );

    MCNAPI void $commitFlood(
        ::BlockPos                                                                                           target,
        ::std::function<void(::Scripting::Result_deprecated<::Editor::InteractiveTools::FloodCommitResult>)> callback
    );

    MCNAPI void $resume(::std::function<void(::Scripting::Result_deprecated<void>)> callback);

    MCNAPI void $deactivate(::std::function<void(::Scripting::Result_deprecated<void>)> callback);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForIEditorService();

    MCNAPI static void** $vftableForServerInteractiveToolServiceProvider();
    // NOLINTEND
};

} // namespace Editor::Services
