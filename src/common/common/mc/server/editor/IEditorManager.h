#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/network/EditorConnectionJoinIntent.h"
#include "mc/world/level/FileArchiver.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class IContentKeyProvider;
class ILevelListCache;
class IResourcePackRepository;
class Player;
class Scheduler;
namespace Editor { class IEditorPlayer; }
namespace Editor { class ServiceProviderCollection; }
namespace Scripting { template <typename T0> class Result_deprecated; }
#endif
// clang-format on

namespace Editor {

class IEditorManager : public ::Bedrock::EnableNonOwnerReferences {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IEditorManager() /*override*/ = default;

    virtual ::Editor::ServiceProviderCollection& getServiceProviders() = 0;

    virtual bool isClientSide() const = 0;

    virtual ::std::unique_ptr<::Editor::IEditorPlayer> createPlayer(::Player& player) = 0;

    virtual ::std::unique_ptr<::FileArchiver::IWorldConverter> createWorldConverter(
        ::ILevelListCache&                                              levelListCache,
        ::Scheduler&                                                    scheduler,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository> const& resourcePackRepository,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const>      keyProvider
    ) = 0;

    virtual void cleanupOrphanedTemporaryPlaytestWorlds(::ILevelListCache& levelListCache) const = 0;

    virtual void cleanupOrphanedTemporaryRealmsUploadWorlds() = 0;

    virtual ::Scripting::Result_deprecated<void> scriptingTeardown() = 0;

    virtual ::Scripting::Result_deprecated<void> scriptingRebuild() = 0;

    virtual void tryClearPlaytestRoundtripInfo() = 0;

    virtual bool isEditorModeOrInEditorWorld() const = 0;

    virtual bool isEditorModeEnabled() const = 0;

    virtual ::EditorConnectionJoinIntent getEditorConnectionJoinIntent() const = 0;

    virtual void setEditorConnectionJoinIntent(::EditorConnectionJoinIntent intent) = 0;
#endif
    // NOLINTEND
};

} // namespace Editor
