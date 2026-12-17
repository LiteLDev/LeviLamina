#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorRenderer;
class ActorResourceDefinition;
class ActorResourceDefinitionGroup;
class BaseActorRenderContext;
class BlockTessellator;
class DataDrivenRenderer;
class Font;
class GeometryGroup;
class ResourceLoadManager;
class ResourcePackManager;
class Tessellator;
class Vec2;
class Vec3;
namespace mce { class Color; }
namespace mce { class TextureGroup; }
struct NameTagRenderObject;
// clang-format on

class ActorRenderDispatcher {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::HashedString, ::std::shared_ptr<::ActorRenderer>>      mNonDataDrivenRenderers;
    ::std::unordered_map<::HashedString, ::std::shared_ptr<::DataDrivenRenderer>> mDataDrivenRenderers;
    ::std::vector<::std::function<void(
        ::Bedrock::NotNullNonOwnerPtr<::ActorResourceDefinitionGroup> const&,
        ::std::shared_ptr<::mce::TextureGroup>
    )>>
                  mGameSpecificRegistrationCallbacks;
    ::SubClientId mClientSubId;
    int64 const   mResourceLoadTimeStamp;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActorRenderDispatcher();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ActorRenderDispatcher(::SubClientId clientId);
#endif

#if defined(LL_PLAT_C)
    MCAPI ::std::shared_ptr<::ActorRenderer> _getRenderer(::Actor& actor) const;
#endif

    MCNAPI void cleanupIndependentRenderer(::HashedString const& name);

    MCNAPI void clearEntityRenderers();

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::vector<::NameTagRenderObject> extractRenderTextObjects(
        ::Font&              font,
        ::Tessellator&       tessellator,
        ::Actor&             actor,
        ::std::string const& str,
        ::Vec3               camTargetPos,
        float                a,
        ::mce::Color         color
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::shared_ptr<::DataDrivenRenderer> getDataDrivenRenderer(
        ::HashedString const& rendererName
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::unordered_map<::HashedString, ::std::shared_ptr<::DataDrivenRenderer>>& getDataDrivenRenderers();

    MCNAPI ::std::shared_ptr<::ActorRenderer> getRenderer(::Actor const& actor) const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::shared_ptr<::ActorRenderer> getRenderer(
        ::HashedString const& rendererName
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasWaterHole(::Actor& actor) const;
#endif

    MCNAPI void initializeEntityRenderers(
        ::Bedrock::NotNullNonOwnerPtr<::GeometryGroup> const&                geometryGroup,
        ::std::shared_ptr<::mce::TextureGroup>                               textureGroup,
        ::BlockTessellator&                                                  commonBlockRenderer,
        ::Bedrock::NotNullNonOwnerPtr<::ActorResourceDefinitionGroup> const& entityResourceDefGroup,
        ::ResourcePackManager&                                               resourcePackManager,
        ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager>                 resourceLoadManager,
        bool                                                                 supportsNewVertexFormat
    );

    MCNAPI bool initializeIndependentRenderer(
        ::std::shared_ptr<::ActorResourceDefinition> resources,
        ::std::shared_ptr<::mce::TextureGroup>       textureGroup
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void render(::BaseActorRenderContext& entityRenderContext, ::Actor& entity, bool ignoreLighting);

#if defined(LL_PLAT_A)
    MCNAPI void render(
        ::BaseActorRenderContext& entityRenderContext,
        ::Actor&                  entity,
        ::Vec3 const&             pos,
        ::Vec2 const&             rot,
        bool                      ignoreLighting
    );
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void render(
        ::BaseActorRenderContext& entityRenderContext,
        ::Actor&                  entity,
        ::Vec3 const&             cameraTargetPos,
        ::Vec3 const&             pos,
        ::Vec2 const&             rot,
        bool                      ignoreLighting
    );

    MCNAPI void renderEffects(::BaseActorRenderContext& actorRenderContext, ::Actor& actor);

    MCNAPI void
    renderWaterHole(::BaseActorRenderContext& actorRenderContext, ::Actor& actor, ::Vec3 const& cameraTargetPos);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit ActorRenderDispatcher(::SubClientId clientId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorRenderDispatcher();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SubClientId clientId);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
