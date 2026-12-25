#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Matrix.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/world/level/block/components/BlockGeometryDescription.h"

// auto generated forward declare list
// clang-format off
class BlockState;
class BlockType;
#if defined(LL_PLAT_A)
class ExpressionNode;
#endif
namespace ClientBlockPipeline { struct BlockSchematic; }
// clang-format on

struct BlockGeometryComponent {
public:
    // BlockGeometryComponent inner types declare
    // clang-format off
    struct DefaultPlusEmbeddedRenderer;
    struct DefaultPlusExtraBlockRenderer;
    struct DefaultRenderer;
    // clang-format on

    // BlockGeometryComponent inner types define
    using Renderer = ::std::variant<
        ::BlockGeometryComponent::DefaultRenderer,
        ::BlockGeometryComponent::DefaultPlusEmbeddedRenderer,
        ::BlockGeometryComponent::DefaultPlusExtraBlockRenderer>;

    struct DefaultPlusEmbeddedRenderer {
    public:
        // member variables
        // NOLINTBEGIN
        ::Matrix mTransformationMatrix;
        // NOLINTEND
    };

    struct DefaultPlusExtraBlockRenderer {
    public:
        // member variables
        // NOLINTBEGIN
        ::Matrix mTransformationMatrix;
        // NOLINTEND
    };

    struct DefaultRenderer {};

public:
    // member variables
    // NOLINTBEGIN
    ::HashedString                                                          mGeometryName;
    ::std::shared_ptr<::ClientBlockPipeline::BlockSchematic>                mBlockSchematic;
    bool                                                                    mNeedsLegacyTopRotation;
    bool                                                                    mUseBlockTypeLightAbsorption;
    bool                                                                    mIsFullBlock;
    bool                                                                    mIgnoreGeometryForIsSolid;
    bool                                                                    mIsFullBlockV1;
    ::HashedString                                                          mCullingLayer;
    ::std::shared_ptr<::BlockGeometryDescription::SharedInitializationData> mSharedInitializationData;
    ::std::variant<bool, ::std::set<::HashedString>>                        mUVsLocked;
    ::std::variant<
        ::BlockGeometryComponent::DefaultRenderer,
        ::BlockGeometryComponent::DefaultPlusEmbeddedRenderer,
        ::BlockGeometryComponent::DefaultPlusExtraBlockRenderer>
                        mRenderer;
    ::BlockState const* mNWayVisualRotationStateX;
    ::BlockState const* mNWayVisualRotationStateY;
    ::BlockState const* mNWayVisualRotationStateZ;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI BlockGeometryComponent();
#endif

    MCNAPI BlockGeometryComponent(::BlockGeometryComponent const& other);

    MCNAPI
    BlockGeometryComponent(::BlockGeometryDescription const& blockGeometryDescription, ::BlockType const* blockType);

    MCNAPI ~BlockGeometryComponent();

#if defined(LL_PLAT_A)
    MCNAPI ::std::map<::std::string, ::ExpressionNode> const& getBoneVisibilities() const;

    MCNAPI ::HashedString const& getCullingLayer() const;

    MCNAPI ::HashedString const& getCullingName() const;

    MCNAPI ::BlockState const* getNWayVisualRotationStateX() const;

    MCNAPI ::BlockState const* getNWayVisualRotationStateY() const;

    MCNAPI ::BlockState const* getNWayVisualRotationStateZ() const;

    MCNAPI bool hasLockedUVs() const;

    MCNAPI bool hasNWayVisualRotation() const;

    MCNAPI bool ignoreGeometryForIsSolid() const;

    MCNAPI bool isFullBlock() const;

    MCNAPI bool isFullBlockV1() const;
#endif

    MCNAPI ::BlockGeometryComponent& operator=(::BlockGeometryComponent const&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    BlockGeometryComponent() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::BlockGeometryComponent const& other);

    MCNAPI void* $constructor(::BlockGeometryDescription const& blockGeometryDescription, ::BlockType const* blockType);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
