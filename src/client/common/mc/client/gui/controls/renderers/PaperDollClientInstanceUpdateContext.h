#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/renderers/IPaperDollUpdateContext.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class ActorAnimationGroup;
class AnimationComponent;
class IClientInstance;
class SerializedSkinRef;
class Skin;
class SkinPackPin;
namespace mce { class UUID; }
struct SkinImages;
// clang-format on

class PaperDollClientInstanceUpdateContext : public ::IPaperDollUpdateContext {
public:
    // member variables
    // NOLINTBEGIN
    ::IClientInstance& mClient;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ::brstd::move_only_function<void(::std::string_view) const> getRemoveSkinFunction() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::brstd::move_only_function<void(::std::string_view) const> getRemoveSkinFunction() /*override*/;
#endif

    virtual ::Skin const* getSelectedSkin() /*override*/;

    virtual ::Skin const* getSkinFromPack(uint64 packHash, int packIndex) /*override*/;

    virtual ::SkinPackPin pinSkinPack(::mce::UUID const& packId) /*override*/;

    virtual bool isValidSelectedSkin(::mce::UUID const& packId, int skinIndex) const /*override*/;

    virtual void createOrUpdateSkin(
        ::AnimationComponent&      animationComponent,
        ::SerializedSkinRef const& skin,
        ::SkinImages const&        images
    ) /*override*/;

    virtual ::SkinImages getSkinImages(::Skin const& skin, bool isPlayer) /*override*/;

    virtual bool isSkinReadyToRender(::std::string_view skin) const /*override*/;

    virtual void markLocalPlayerAsDirty() /*override*/;

    virtual bool shouldAllSkinsRotate() const /*override*/;

    virtual ::std::shared_ptr<::ActorAnimationGroup> getActorAnimationGroup() /*override*/;

    virtual void playUI(::std::string const& name, float volume, float pitch) /*override*/;

    virtual ~PaperDollClientInstanceUpdateContext() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit PaperDollClientInstanceUpdateContext(::IClientInstance& client);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit PaperDollClientInstanceUpdateContext(::IClientInstance& client);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PaperDollClientInstanceUpdateContext& operator=(PaperDollClientInstanceUpdateContext const&);
    PaperDollClientInstanceUpdateContext();
    PaperDollClientInstanceUpdateContext(PaperDollClientInstanceUpdateContext const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::IClientInstance& client);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ::brstd::move_only_function<void(::std::string_view) const> $getRemoveSkinFunction();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::brstd::move_only_function<void(::std::string_view) const> $getRemoveSkinFunction();
#endif

    MCNAPI ::Skin const* $getSelectedSkin();

    MCNAPI ::Skin const* $getSkinFromPack(uint64 packHash, int packIndex);

    MCNAPI ::SkinPackPin $pinSkinPack(::mce::UUID const& packId);

    MCNAPI bool $isValidSelectedSkin(::mce::UUID const& packId, int skinIndex) const;

    MCNAPI void $createOrUpdateSkin(
        ::AnimationComponent&      animationComponent,
        ::SerializedSkinRef const& skin,
        ::SkinImages const&        images
    );

    MCNAPI ::SkinImages $getSkinImages(::Skin const& skin, bool isPlayer);

    MCNAPI bool $isSkinReadyToRender(::std::string_view skin) const;

    MCNAPI void $markLocalPlayerAsDirty();

    MCNAPI bool $shouldAllSkinsRotate() const;

    MCNAPI ::std::shared_ptr<::ActorAnimationGroup> $getActorAnimationGroup();

    MCNAPI void $playUI(::std::string const& name, float volume, float pitch);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
