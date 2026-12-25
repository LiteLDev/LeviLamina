#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/renderer/MatrixStack.h"
#endif
#include "mc/deps/shared_types/legacy/item/RenderOffsetsItemComponent.h"
#include "mc/world/item/ItemTransformType.h"
#include "mc/world/item/components/NetworkedItemComponent.h"
#include "mc/world/level/storage/AllExperiments.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class HashedString;
#endif
class Matrix;
class SemVersion;
namespace cereal { struct ReflectionCtx; }
// clang-format on

class RenderOffsetsItemComponent : public ::NetworkedItemComponent<::RenderOffsetsItemComponent> {
public:
    // RenderOffsetsItemComponent inner types define
    enum class Hand : int {
        MainHand = 0,
        OffHand  = 1,
    };

    enum class Perspective : int {
        FirstPerson = 0,
        ThirdPerson = 1,
    };

    using ItemTransforms = ::SharedTypes::Legacy::RenderOffsetsItemComponent::ItemTransforms;

    using TRS = ::SharedTypes::Legacy::RenderOffsetsItemComponent::TRS;

public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::RenderOffsetsItemComponent::ItemTransforms mMainHand;
    ::SharedTypes::Legacy::RenderOffsetsItemComponent::ItemTransforms mOffhand;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RenderOffsetsItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RenderOffsetsItemComponent();

    MCNAPI explicit RenderOffsetsItemComponent(::SharedTypes::Legacy::RenderOffsetsItemComponent const& data);

    MCNAPI void buildMatrixFromData(
        ::MatrixStack::MatrixStackRef&            mvs,
        ::RenderOffsetsItemComponent::Hand        hand,
        ::RenderOffsetsItemComponent::Perspective perspective
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RenderOffsetsItemComponent() = default;

    explicit RenderOffsetsItemComponent(::SharedTypes::Legacy::RenderOffsetsItemComponent const& data);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Matrix _getDisplayTransform(
        ::SharedTypes::Legacy::RenderOffsetsItemComponent::ItemTransforms const& mainHand,
        ::SharedTypes::Legacy::RenderOffsetsItemComponent::ItemTransforms const& offhand,
        ::ItemTransformType                                                      type
    );

    MCNAPI static ::Matrix _matrixFromTrs(::SharedTypes::Legacy::RenderOffsetsItemComponent::TRS const& trs);

    MCNAPI static void bindType(
        ::cereal::ReflectionCtx&               ctx,
        ::std::vector<::AllExperiments> const& requiredToggles,
        ::std::optional<::SemVersion>          releasedMinFormatVersion
    );

#if !defined(LL_PLAT_S)
    MCNAPI static void buildMatrixFromDefaults(
        ::MatrixStack::MatrixStackRef&            mvs,
        ::RenderOffsetsItemComponent::Hand        hand,
        ::RenderOffsetsItemComponent::Perspective perspective,
        float                                     textureScale
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::Matrix getDisplayTransform(::RenderOffsetsItemComponent const* component, ::ItemTransformType type);

    MCNAPI static ::HashedString const& getIdentifier();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SharedTypes::Legacy::RenderOffsetsItemComponent::ItemTransforms& Main_Hand_Defaults();

    MCNAPI static ::SharedTypes::Legacy::RenderOffsetsItemComponent::ItemTransforms& Off_Hand_Defaults();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::SharedTypes::Legacy::RenderOffsetsItemComponent const& data);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
