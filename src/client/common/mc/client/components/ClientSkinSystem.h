#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if defined(LL_PLAT_A)
#include "mc/deps/game_refs/OwnerPtr.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ActorRenderDispatcher;
#endif
class ActorResourceDefinition;
class ActorResourceDefinitionGroup;
class AnimationComponent;
class ClientLevel;
#if defined(LL_PLAT_A)
class EntityId;
#endif
class ExpressionNode;
class FrameUpdateContext;
#if defined(LL_PLAT_A)
class GeometryGroup;
#endif
class HashedString;
class IClientInstance;
class Player;
class RenderControllerGroup;
class RenderControllerPtr;
class ResourceLoadManager;
class SerializedSkinRef;
#if defined(LL_PLAT_C)
class WeakEntityRef;
#endif
#if defined(LL_PLAT_A)
namespace mce { class TextureGroup; }
#endif
namespace mce { struct Image; }
struct ClientSkin;
// clang-format on

class ClientSkinSystem {
public:
    // ClientSkinSystem inner types define
    using RenderControllerList = ::std::vector<::std::pair<::RenderControllerPtr, ::ExpressionNode>>;

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void _initializeClientSkin(
        ::IClientInstance&                                                   client,
        ::ClientSkin&                                                        skin,
        ::std::shared_ptr<::ActorRenderDispatcher>                           actorRenderDispatcher,
        ::std::shared_ptr<::GeometryGroup>                                   geometryGroup,
        ::Bedrock::NotNullNonOwnerPtr<::ActorResourceDefinitionGroup> const& resourceDefinitions,
        ::Bedrock::NotNullNonOwnerPtr<::RenderControllerGroup> const&        renderControllerGroup,
        ::std::shared_ptr<::mce::TextureGroup>                               textureGroup,
        ::std::vector<::OwnerPtr<::EntityId>>&                               entitiesToDestroy
    );
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static void _setupPersonaLodRenderControllers(
        bool                                                          lodReady,
        ::std::shared_ptr<::ActorResourceDefinition> const&           resourceDef,
        ::Bedrock::NotNullNonOwnerPtr<::RenderControllerGroup> const& renderControllerGroup
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static bool _setupPersonaLodTextureAndGeometry(
        ::ClientSkin const&                                                  skin,
        ::SerializedSkinRef const&                                           serializedSkin,
        ::std::shared_ptr<::ActorResourceDefinition> const&                  resourceDef,
        ::Bedrock::NotNullNonOwnerPtr<::ActorResourceDefinitionGroup> const& resourceDefinitions
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static void _updateClientSkin(
        ::IClientInstance&                                   client,
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> resourceLoadManager,
        ::ClientSkin&                                        clientSkin,
        ::SerializedSkinRef const&                           skin,
        ::mce::Image const*                                  image,
        ::mce::Image const*                                  capeImage,
        bool                                                 isAsync,
        ::std::function<void()>                              geoFinishedCallback
    );

#if defined(LL_PLAT_C)
    MCAPI static void addPlayerToFireEvent(::HashedString identifier, ::Player const* player);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void addPlayerToFireEvent(::HashedString const identifier, ::Player const* player);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static void applySkinToPlayer(::IClientInstance& client, ::Player& player, ::SerializedSkinRef const& skin);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static void createOrUpdate(
        ::IClientInstance&         client,
        ::AnimationComponent&      animationComponent,
        ::SerializedSkinRef const& skin,
        ::mce::Image const*        image,
        ::mce::Image const*        capeImage,
        bool                       isAsync,
        ::std::function<void()>    geoFinishedCallback
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static bool doesRenderControllerListHaveRenderer(
        ::std::vector<::std::pair<::RenderControllerPtr, ::ExpressionNode>> const& renderControllerList,
        ::HashedString                                                             renderControllerName
    );

#if defined(LL_PLAT_C)
    MCAPI static void fireEventToPlayers(::HashedString identifier, ::ClientLevel* level);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void fireEventToPlayers(::HashedString const identifier, ::ClientLevel* level);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static void frameUpdate(::FrameUpdateContext& frameUpdateContext, ::IClientInstance& client);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static bool isAnySkinOfNameInitialized(::IClientInstance& client, ::std::string_view skinName);

    LL_PLATVAL_SC(MCNAPI, MCAPI) static void reload(::IClientInstance& client);

    LL_PLATVAL_SC(MCNAPI, MCAPI) static void remove(::IClientInstance& client, ::std::string const& skinName);

#if defined(LL_PLAT_A)
    MCNAPI static void setPersonaSkinLodDistance(int distance);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) static void shutdown(::IClientInstance& client);

    LL_PLATVAL_SC(MCNAPI, MCAPI) static void tick(::IClientInstance& client);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI static ::std::map<::HashedString, ::std::vector<::WeakEntityRef>>& mSkinIdToPlayersMap();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) static int& sPersonaSkinLodDistance();
    // NOLINTEND
};
