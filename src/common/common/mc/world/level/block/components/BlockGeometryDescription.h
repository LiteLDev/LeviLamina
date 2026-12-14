#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/shared_types/v1_26_20/block/components/GeometryComponent.h"
#include "mc/world/level/block/components/BlockComponentDescription.h"
#include "mc/world/level/block/components/BlockRendererDescription.h"
#include "mc/world/level/block/components/NetworkedBlockComponentDescription.h"

// auto generated forward declare list
// clang-format off
class BlockComponentStorage;
#if defined(LL_PLAT_A)
class CerealSchemaUpgradeSet;
#endif
class CompoundTag;
class ExpressionNode;
class SemVersion;
namespace SharedTypes::Legacy { struct ExpressionNode; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

struct BlockGeometryDescription : public ::NetworkedBlockComponentDescription<::BlockGeometryDescription> {
public:
    // BlockGeometryDescription inner types declare
    // clang-format off
    struct SharedInitializationData;
    // clang-format on

    // BlockGeometryDescription inner types define
    struct SharedInitializationData {
    public:
        // member variables
        // NOLINTBEGIN
        ::HashedString                              mCullingName;
        ::std::map<::std::string, ::ExpressionNode> mBoneVisibilities;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::HashedString                                                          mGeometryName;
    bool                                                                    mNeedsLegacyTopRotation;
    bool                                                                    mUseBlockTypeLightAbsorption;
    bool                                                                    mIgnoreGeometryForIsSolid;
    bool                                                                    mIsFullBlockV1;
    ::HashedString                                                          mCullingLayer;
    ::HashedString                                                          mCullingShapeName;
    ::std::shared_ptr<::BlockGeometryDescription::SharedInitializationData> mSharedInitializationData;
    ::std::variant<bool, ::std::set<::HashedString>>                        mUVsLocked;
    ::BlockRendererDescription                                              mRenderer;
    ::std::shared_ptr<::SharedTypes::v1_26_20::BlockDefinition::GeometryComponent::NWayVisualRotationStateMapping>
        mNWayVisualRotation;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string const& getName() const /*override*/;

    virtual void initializeComponent(::BlockComponentStorage&) const /*override*/;

    virtual void initializeComponent(::BlockComponentDescription::InitializationContext& context) const /*override*/;

    virtual void initializeComponentFromCode(::BlockComponentStorage&) const /*override*/;

    virtual void initializeComponentFromCode(::BlockComponentDescription::InitializationContext& context) const
        /*override*/;

    virtual void handleVersionBasedInitialization(::SemVersion const& originalJsonVersion) /*override*/;

    virtual ::CompoundTag buildUnboundDataNetworkTag() const /*override*/;

    virtual void initializeUnboundDataFromNetwork(::CompoundTag const& tag) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ~BlockGeometryDescription() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~BlockGeometryDescription() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BlockGeometryDescription();

    MCNAPI BlockGeometryDescription(
        ::HashedString const&                                   geometryName,
        ::HashedString const&                                   cullingName,
        ::HashedString const&                                   cullingShapeName,
        ::HashedString const&                                   cullingLayer,
        ::std::variant<bool, ::std::set<::HashedString>> const& uvLock,
        ::BlockRendererDescription const&                       renderer,
        bool                                                    isFullBlockV1
    );

    MCNAPI BlockGeometryDescription(::BlockGeometryDescription const&);

    MCNAPI ::BlockGeometryDescription& operator=(::BlockGeometryDescription const&);

    MCNAPI ::BlockGeometryDescription& operator=(::BlockGeometryDescription&&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static ::std::map<::std::string, ::SharedTypes::Legacy::ExpressionNode>
    getBoneVisibility(::std::map<::std::string, ::ExpressionNode> const& boneVisibilities);

#if defined(LL_PLAT_A)
    MCNAPI static void registerVersionUpgrades(::CerealSchemaUpgradeSet& schemaUpgrades);
#endif

    MCNAPI static ::std::map<::std::string, ::ExpressionNode>
    setBoneVisibility(::std::map<::std::string, ::SharedTypes::Legacy::ExpressionNode> const& boneVisibilities);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::HashedString const& CROSS_GEO_NAME();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string const& CULLING_LAYER_DOCUMENTATION();
#endif

    MCNAPI static ::HashedString const& CULLING_LAYER_LEAVES();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string const& CULLING_LAYER_NAME_CONSTRAINT();
#endif

    MCNAPI static ::HashedString const& CULLING_LAYER_UNDEFINED();

    MCNAPI static ::HashedString const& CULLING_SHAPE_DEFAULT();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string const& CULLING_SHAPE_DOCUMENTATION();

    MCNAPI static ::std::string const& CULLING_SHAPE_NAME_CONSTRAINT();
#endif

    MCNAPI static ::HashedString const& FULL_BLOCK_GEO_NAME();

    MCNAPI static ::HashedString const& FULL_BLOCK_GEO_NAME_V1();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string const& GEO_NAME_CONSTRAINT();
#endif

    MCNAPI static ::std::string const& NameID();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string const& UV_LOCKING_CONSTRAINT();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(
        ::HashedString const&                                   geometryName,
        ::HashedString const&                                   cullingName,
        ::HashedString const&                                   cullingShapeName,
        ::HashedString const&                                   cullingLayer,
        ::std::variant<bool, ::std::set<::HashedString>> const& uvLock,
        ::BlockRendererDescription const&                       renderer,
        bool                                                    isFullBlockV1
    );

    MCNAPI void* $constructor(::BlockGeometryDescription const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::string const& $getName() const;

    MCNAPI void $initializeComponent(::BlockComponentStorage&) const;

    MCNAPI void $initializeComponent(::BlockComponentDescription::InitializationContext& context) const;

    MCNAPI void $initializeComponentFromCode(::BlockComponentStorage&) const;

    MCNAPI void $initializeComponentFromCode(::BlockComponentDescription::InitializationContext& context) const;

    MCNAPI void $handleVersionBasedInitialization(::SemVersion const& originalJsonVersion);

    MCNAPI ::CompoundTag $buildUnboundDataNetworkTag() const;

    MCNAPI void $initializeUnboundDataFromNetwork(::CompoundTag const& tag);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
