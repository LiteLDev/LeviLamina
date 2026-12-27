#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockComponentFactory;
class BlockComponentStorage;
class BlockType;
class CompoundTag;
class SemVersion;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
namespace cereal { struct ReflectionCtx; }
struct BlockComponentGroupDescription;
// clang-format on

struct BlockComponentDescription {
public:
    // BlockComponentDescription inner types declare
    // clang-format off
    struct InitializationContext;
    // clang-format on

    // BlockComponentDescription inner types define
    struct InitializationContext {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockComponentStorage& mBlockComponentStorage;
        ::BlockType&             mBlockType;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        InitializationContext& operator=(InitializationContext const&);
        InitializationContext();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool mInitializedFromCode;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~BlockComponentDescription() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~BlockComponentDescription();
#endif

    virtual ::std::string const& getName() const;

    virtual void initializeComponent(::BlockComponentDescription::InitializationContext& context) const;

    virtual void initializeComponent(::BlockComponentStorage& blockComponentStorage) const;

    virtual void initializeComponentFromCode(::BlockComponentDescription::InitializationContext& context) const;

    virtual void initializeComponentFromCode(::BlockComponentStorage& blockComponentStorage) const;

    virtual void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::BlockComponentGroupDescription>>&
                                       componentSchema,
        ::BlockComponentFactory const& factory
    ) const;

    virtual bool isNetworkComponent() const;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    virtual void initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);

    virtual void handleVersionBasedInitialization(::SemVersion const& originalJsonVersion);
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
    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::string const& $getName() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $initializeComponent(::BlockComponentDescription::InitializationContext& context) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $initializeComponent(::BlockComponentStorage& blockComponentStorage) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $initializeComponentFromCode(::BlockComponentDescription::InitializationContext& context) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $initializeComponentFromCode(::BlockComponentStorage& blockComponentStorage) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::BlockComponentGroupDescription>>&
                                       componentSchema,
        ::BlockComponentFactory const& factory
    ) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isNetworkComponent() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::unique_ptr<::CompoundTag> $buildNetworkTag(
        ::cereal::ReflectionCtx const& ctx
    ) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $handleVersionBasedInitialization(::SemVersion const& originalJsonVersion);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
