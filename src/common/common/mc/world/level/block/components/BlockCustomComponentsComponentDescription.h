#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/components/BlockComponentDescription.h"

// auto generated forward declare list
// clang-format off
class BlockComponentStorage;
class CompoundTag;
#if defined(LL_PLAT_A)
class SemVersion;
#endif
namespace cereal { class DynamicValue; }
namespace cereal { struct ReflectionCtx; }
struct BlockCustomComponentData;
// clang-format on

class BlockCustomComponentsComponentDescription : public ::BlockComponentDescription {
public:
    // BlockCustomComponentsComponentDescription inner types declare
    // clang-format off
    struct ComponentOverrides;
    // clang-format on

    // BlockCustomComponentsComponentDescription inner types define
    struct ComponentOverrides {
    public:
        // member variables
        // NOLINTBEGIN
        bool overridePlayerInteract;
        bool overridePlayerPlacing;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::BlockCustomComponentData> mCustomComponentData;
    ::std::unordered_map<::std::string, ::BlockCustomComponentsComponentDescription::ComponentOverrides>
         mComponentOverrides;
    bool mIsCustomComponentsV1;
    bool mHasPlayerInteractEvent;
    bool mHasPlayerPlacingEvent;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string const& getName() const /*override*/;

    virtual void initializeComponent(::BlockComponentStorage& blockComponentStorage) const /*override*/;

    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual void initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;

    virtual ~BlockCustomComponentsComponentDescription() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addCustomComponent(
        ::std::string_view     compName,
        ::cereal::DynamicValue compData,
        bool                   overridePlayerInteract,
        bool                   overridePlayerPlacing
    );
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::SemVersion getV2ReleaseVersion();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& NameID();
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
    MCNAPI ::std::string const& $getName() const;

    MCNAPI void $initializeComponent(::BlockComponentStorage& blockComponentStorage) const;

    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI void $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
