#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/util/Reference.h"
#include "mc/world/item/components/NetworkedItemComponent.h"
#include "mc/world/level/storage/AllExperiments.h"

// auto generated forward declare list
// clang-format off
class ComponentItem;
#if defined(LL_PLAT_A)
class HashedString;
#endif
class SemVersion;
namespace SharedTypes::v1_21_80 { struct IconItemComponent; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class IconItemComponent : public ::NetworkedItemComponent<::IconItemComponent> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::SharedTypes::Reference<(::SharedTypes::AssetType)11>> mTextures;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void _initializeComponent(::ComponentItem& owner) /*override*/;

    virtual ~IconItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit IconItemComponent(::SharedTypes::v1_21_80::IconItemComponent component);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string const& getBundleOpenBackTexture() const;

    MCNAPI ::std::string const& getBundleOpenFrontTexture() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getDefaultTexture() const;

    MCNAPI ::std::string const& getDyedTexture() const;

    MCNAPI ::std::string const& getIconTrimPath() const;

    MCNAPI ::std::unordered_map<::std::string, ::SharedTypes::Reference<(::SharedTypes::AssetType)11>> const&
    getTextures() const;
#endif

    MCNAPI void setTexturePath(::std::string const& texturePath);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IconItemComponent() = default;

#if defined(LL_PLAT_A)
    explicit IconItemComponent(::SharedTypes::v1_21_80::IconItemComponent component);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(
        ::cereal::ReflectionCtx&               ctx,
        ::std::vector<::AllExperiments> const& requiredToggles,
        ::std::optional<::SemVersion>          releasedMinFormatVersion
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::HashedString const& getIdentifier();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_21_80::IconItemComponent component);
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $_initializeComponent(::ComponentItem& owner);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
