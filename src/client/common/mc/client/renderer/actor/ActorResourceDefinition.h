#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/minecraft_renderer/resources/MERSTextureMode.h"
#include "mc/deps/minecraft_renderer/resources/NormalTextureMode.h"
#include "mc/world/actor/animation/CommonResourceDefinitionMap.h"

// auto generated forward declare list
// clang-format off
class ActorAnimationControllerGroup;
class ActorAnimationGroup;
class ExpressionNode;
class GeometryGroup;
class GeometryPtr;
class MaterialVariants;
class RenderControllerPtr;
class ResourceLocation;
#if defined(LL_PLAT_A)
class Vec2;
class Vec3;
#endif
namespace mce { class MaterialPtr; }
namespace mce { class TexturePtr; }
struct ActorTextureInfo;
#if defined(LL_PLAT_A)
struct HeldItemInfo;
#endif
struct PBRTexturePtrs;
struct SpawnEggInfo;
// clang-format on

class ActorResourceDefinition : public ::CommonResourceDefinitionMap {
public:
    // member variables
    // NOLINTBEGIN
    bool const                                                          mIsAttachable;
    bool                                                                mIsOverriden;
    ::HashedString                                                      mName;
    ::SemVersion const                                                  mFullStackMinEngineVersion;
    ::SemVersion const                                                  mActorJsonMinEngineVersion;
    ::HashedString                                                      mQueryableGeometryName;
    ::std::unordered_map<::std::string, ::GeometryPtr>                  mGeometryMap;
    ::std::unordered_map<::std::string, ::ActorTextureInfo>             mTextureMap;
    ::std::unordered_map<::std::string, ::MaterialVariants>             mMaterialVariantMap;
    ::std::unordered_map<::HashedString, ::HashedString>                mActorParticleEffectMap;
    ::std::vector<::std::pair<::RenderControllerPtr, ::ExpressionNode>> mRenderControllerPtrArray;
    ::std::unordered_map<::HashedString, ::ExpressionNode>              mActorScripts;
    ::std::unordered_map<::HashedString, ::std::string>                 mSoundEffectMap;
    ::ll::UntypedStorage<8, 24>                                         mHeldItemInfo;
    bool                                                                mEnableAttachables;
    bool                                                                mHideArmor;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(80, 88)>                      mSpawnEgg;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActorResourceDefinition(::ActorResourceDefinition const& rhs);

    MCNAPI ActorResourceDefinition(
        ::HashedString      name,
        bool                isAttachable,
        ::SemVersion const& fullStackMinEngineVersion,
        ::SemVersion const& actorJsonMinEngineVersion
    );

    MCNAPI ~ActorResourceDefinition();

#if defined(LL_PLAT_A)
    MCNAPI bool armorHidden() const;

    MCNAPI bool attachablesEnabled() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::ActorTextureInfo const getActorTextureInfo(
        ::std::string_view name,
        bool               returnFirstIfNotFound
    ) const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::PBRTexturePtrs const getActorTexturePtrs(
        ::std::string const& name,
        bool                 returnFirstIfNotFound
    ) const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::mce::TexturePtr const getColorTexture(
        ::std::string const& name,
        bool                 returnFirstIfNotFound
    ) const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::ResourceLocation const getColorTextureResourceLocation(
        ::std::string const& name,
        bool                 returnFirstIfNotFound
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::unordered_map<::std::string, ::GeometryPtr> const& getGeometries() const;
#endif

#if defined(LL_PLAT_C)
    MCAPI ::GeometryPtr const getGeometry(::std::string_view name, bool returnFirstIfNotFound) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::HeldItemInfo const& getHeldItemInfo() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::MaterialVariants const& getMaterialVariants(::std::string const& name) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::unordered_map<::std::string, ::MaterialVariants> const& getMaterials() const;

    MCNAPI ::HashedString const& getName() const;

    MCNAPI ::std::unordered_map<::HashedString, ::HashedString> const& getParticleEffects() const;

    MCNAPI ::HashedString const& getQueryableGeometryName() const;

    MCNAPI ::std::vector<::std::pair<::RenderControllerPtr, ::ExpressionNode>> const& getRenderControllers() const;

    MCNAPI ::Vec2 getRenderDimensions(::std::string const& name, bool returnFirstIfNotFound) const;

    MCNAPI ::Vec3 getRenderDimensionsOffset(::std::string const& name, bool returnFirstIfNotFound) const;

    MCNAPI ::std::unordered_map<::HashedString, ::ExpressionNode> const& getScripts() const;

    MCNAPI ::std::unordered_map<::HashedString, ::std::string> const& getSoundEffects() const;

    MCNAPI ::SpawnEggInfo const& getSpawnEgg() const;

    MCNAPI ::std::unordered_map<::std::string, ::ActorTextureInfo> const& getTextures() const;
#endif

    MCNAPI void mergeGeometry(::std::string const& name, ::GeometryPtr geometryPtr);

    MCNAPI void mergeHeldItemScale(::ExpressionNode heldItemScale);

    MCNAPI void mergeMaterial(
        ::std::string const& name,
        ::mce::MaterialPtr   skinningMaterialPtr,
        ::mce::MaterialPtr   skinningColorMaterialPtr
    );

#if defined(LL_PLAT_C)
    MCNAPI void mergeParticleEffects(::std::unordered_map<::HashedString, ::HashedString> actorParticleEffects);
#endif

    MCNAPI void
    mergeRenderControllers(::std::vector<::std::pair<::RenderControllerPtr, ::ExpressionNode>> renderControllerPtrs);

    MCNAPI void mergeScript(::std::string name, ::ExpressionNode expression);

    MCNAPI void mergeSoundEffects(::std::string name, ::std::string soundEffectName);

#if defined(LL_PLAT_C)
    MCNAPI void mergeTexture(
        ::std::string const&                name,
        ::ResourceLocation const&           colorResourceLocation,
        ::mce::TexturePtr                   colorTexture,
        ::std::optional<::ResourceLocation> mersResourceLocation,
        ::mce::TexturePtr                   mersTexture,
        ::MERSTextureMode                   mersTextureMode,
        ::std::optional<::ResourceLocation> normalResourceLocation,
        ::mce::TexturePtr                   normalTexture,
        ::NormalTextureMode                 normalTextureMode
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void mergeTexture(
        ::std::string const&                name,
        ::ResourceLocation const&           colorResourceLocation,
        ::mce::TexturePtr                   colorTexture,
        ::std::optional<::ResourceLocation> mersResourceLocation,
        ::mce::TexturePtr                   mersTexture,
        ::MERSTextureMode const             mersTextureMode,
        ::std::optional<::ResourceLocation> normalResourceLocation,
        ::mce::TexturePtr                   normalTexture,
        ::NormalTextureMode const           normalTextureMode
    );
#endif

    MCNAPI void mergeTexture(::std::string const& name, ::ActorTextureInfo const& inInfo);

    MCNAPI void patch(
        ::std::shared_ptr<::GeometryGroup>                 geometryGroup,
        ::std::shared_ptr<::ActorAnimationGroup>           animationGroup,
        ::std::shared_ptr<::ActorAnimationControllerGroup> animationControllerGroup,
        ::std::string const&                               jsonPatchInfo
    );

    MCNAPI void removeRenderController(::std::string const& controllerName);

    MCNAPI void setColorTexture(
        ::std::string const&      name,
        ::ResourceLocation const& resourceLocation,
        ::mce::TexturePtr const&  texture
    );

#if defined(LL_PLAT_C)
    MCNAPI void setQueryableGeometryName(::HashedString name);

    MCNAPI void setSpawnEgg(::SpawnEggInfo spawnEgg);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorResourceDefinition(::ActorResourceDefinition&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorResourceDefinition& operator=(ActorResourceDefinition const&);
    ActorResourceDefinition();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI static ::ActorTextureInfo getActorTextureInfo(
        ::std::shared_ptr<::ActorResourceDefinition> definition,
        ::std::string_view                           name,
        bool                                         returnFirstIfNotFound
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::ActorTextureInfo getActorTextureInfo(
        ::std::shared_ptr<::ActorResourceDefinition> const definition,
        ::std::string_view                                 name,
        bool                                               returnFirstIfNotFound
    );
#endif

#if defined(LL_PLAT_C)
    MCAPI static ::PBRTexturePtrs getActorTexturePtrs(
        ::std::shared_ptr<::ActorResourceDefinition> definition,
        ::std::string const&                         name,
        bool                                         returnFirstIfNotFound
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::PBRTexturePtrs getActorTexturePtrs(
        ::std::shared_ptr<::ActorResourceDefinition> const definition,
        ::std::string const&                               name,
        bool                                               returnFirstIfNotFound
    );
#endif

#if defined(LL_PLAT_C)
    MCAPI static ::mce::TexturePtr getColorTexture(
        ::std::shared_ptr<::ActorResourceDefinition> definition,
        ::std::string const&                         name,
        bool                                         returnFirstIfNotFound
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::mce::TexturePtr getColorTexture(
        ::std::shared_ptr<::ActorResourceDefinition> const definition,
        ::std::string const&                               name,
        bool                                               returnFirstIfNotFound
    );

    MCNAPI static ::GeometryPtr getGeometry(
        ::std::shared_ptr<::ActorResourceDefinition> const definition,
        ::std::string_view                                 name,
        bool                                               returnFirstIfNotFound
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ActorResourceDefinition const& rhs);

    MCNAPI void* $constructor(
        ::HashedString      name,
        bool                isAttachable,
        ::SemVersion const& fullStackMinEngineVersion,
        ::SemVersion const& actorJsonMinEngineVersion
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
