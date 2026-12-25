#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class ActorAnimationGroup;
class AnimationComponent;
class SerializedSkinRef;
class Skin;
class SkinPackPin;
namespace mce { class UUID; }
struct SkinImages;
// clang-format on

class IPaperDollUpdateContext {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~IPaperDollUpdateContext() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IPaperDollUpdateContext();
#endif

#if defined(LL_PLAT_C)
    virtual ::brstd::move_only_function<void(::std::string_view) const> getRemoveSkinFunction() = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::brstd::move_only_function<void(::std::string_view) const> getRemoveSkinFunction() = 0;
#endif

    virtual ::Skin const* getSelectedSkin() = 0;

    virtual ::Skin const* getSkinFromPack(uint64 packHash, int packIndex) = 0;

    virtual ::SkinPackPin pinSkinPack(::mce::UUID const& packId) = 0;

    virtual bool isValidSelectedSkin(::mce::UUID const& packId, int skinIndex) const = 0;

    virtual void createOrUpdateSkin(
        ::AnimationComponent&      animationComponent,
        ::SerializedSkinRef const& skin,
        ::SkinImages const&        images
    ) = 0;

    virtual ::SkinImages getSkinImages(::Skin const& skin, bool isPlayer) = 0;

    virtual bool isSkinReadyToRender(::std::string_view skin) const = 0;

    virtual void markLocalPlayerAsDirty() = 0;

    virtual bool shouldAllSkinsRotate() const = 0;

    virtual ::std::shared_ptr<::ActorAnimationGroup> getActorAnimationGroup() = 0;

    virtual void playUI(::std::string const& name, float volume, float pitch) = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
