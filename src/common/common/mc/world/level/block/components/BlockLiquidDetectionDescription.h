#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/shared_types/v1_26_0/block/LiquidReaction.h"
#include "mc/deps/shared_types/v1_26_0/block/LiquidType.h"
#endif
#include "mc/world/level/block/components/BlockComponentDescription.h"

// auto generated forward declare list
// clang-format off
class BlockComponentStorage;
#if defined(LL_PLAT_A)
class CerealSchemaUpgradeSet;
#endif
class CompoundTag;
namespace SharedTypes::v1_26_0 { struct DetectionRule; }
namespace cereal { struct ReflectionCtx; }
#if !defined(LL_PLAT_A)
template <typename T0, typename T1> class BidirectionalUnorderedMap;
#endif
// clang-format on

struct BlockLiquidDetectionDescription : public ::BlockComponentDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::v1_26_0::DetectionRule> mDetectionRules;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string const& getName() const /*override*/;

    virtual void initializeComponent(::BlockComponentStorage& blockComponentStorage) const /*override*/;

    virtual void initializeComponentFromCode(::BlockComponentStorage& blockComponentStorage) const /*override*/;

    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual void initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;

    virtual ~BlockLiquidDetectionDescription() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit BlockLiquidDetectionDescription(
        ::std::vector<::SharedTypes::v1_26_0::DetectionRule> detectionRules
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockLiquidDetectionDescription() = default;

#if !defined(LL_PLAT_A)
    explicit BlockLiquidDetectionDescription(::std::vector<::SharedTypes::v1_26_0::DetectionRule> detectionRules);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

#if defined(LL_PLAT_A)
    MCNAPI static void registerVersionUpgrades(::CerealSchemaUpgradeSet& schemaUpgrades);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& NameID();

#if !defined(LL_PLAT_A)
    MCNAPI static ::BidirectionalUnorderedMap<::std::string, ::SharedTypes::v1_26_0::LiquidReaction> const&
    liquidReactionNameBiMap();

    MCNAPI static ::BidirectionalUnorderedMap<::std::string, ::SharedTypes::v1_26_0::LiquidType> const&
    liquidTypeNameBiMap();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::vector<::SharedTypes::v1_26_0::DetectionRule> detectionRules);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string const& $getName() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $initializeComponent(::BlockComponentStorage& blockComponentStorage) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $initializeComponentFromCode(::BlockComponentStorage& blockComponentStorage) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isNetworkComponent() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::CompoundTag> $buildNetworkTag(
        ::cereal::ReflectionCtx const& ctx
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
