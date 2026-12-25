#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/state/PropertyContainer.h"
#include "mc/world/actor/state/PropertyMetadata.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class HashedString;
class PropertyContainer;
class PropertyGroup;
class RenderParams;
class Tag;
#if defined(LL_PLAT_A)
struct MolangScriptArg;
#endif
struct PropertySyncData;
// clang-format on

class PropertyComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::shared_ptr<::PropertyGroup const>> mPropertyGroup;
    ::std::bitset<32>                                         mDirtyIntProperties;
    ::std::bitset<32>                                         mDirtyFloatProperties;
    ::std::bitset<32>                                         mDirtyBoolProperties;
    ::std::bitset<32>                                         mDirtyEnumIndexProperties;
    bool                                                      mEverythingDirty;
    ::PropertyContainer                                       mPropertyContainer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI PropertyComponent(::PropertyComponent&&);
#endif

    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;

    MCNAPI void
    applyPendingChanges(::std::unordered_map<uint64, ::std::variant<int, float, bool, uint64>> const& pendingChanges);

    MCNAPI bool getBool(uint64 h) const;

#if defined(LL_PLAT_A)
    MCNAPI float getFloat(uint64 h) const;

    MCNAPI int getInt(uint64 h) const;

    MCNAPI bool getMolangValue(uint64 propertyNameHash, ::MolangScriptArg& out) const;
#endif

    MCNAPI ::PropertyMetadata::ContainedType getPropertyType(uint64 h) const;

#if defined(LL_PLAT_A)
    MCNAPI ::HashedString const& getString(uint64 h) const;

    MCNAPI bool hasDirtyProperties() const;
#endif

    MCNAPI ::PropertySyncData packAllSyncData() const;

    MCNAPI ::PropertySyncData packDirtySyncData();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void readLoadedProperties(::CompoundTag const& loadedPropertyTag);

    MCNAPI void setAliasProperties(
        ::std::unordered_map<::HashedString, ::std::shared_ptr<::Tag>> const& aliasProperties,
        ::std::string const&                                                  aliasName,
        ::std::string const&                                                  canonicalName
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<bool> tryGetBool(uint64 h) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<float> tryGetFloat(uint64 h) const;

    MCNAPI ::std::optional<int> tryGetInt(uint64 h) const;
#endif

    MCNAPI ::HashedString const* tryGetString(uint64 h) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::std::variant<int, float, bool, ::std::string>>
    tryGetValueVariant(uint64 propertyNameHash) const;

    MCNAPI ~PropertyComponent();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyComponent(::gsl::not_null<::std::shared_ptr<::PropertyGroup const>>, ::RenderParams&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PropertyComponent& operator=(PropertyComponent const&);
    PropertyComponent();
    PropertyComponent(PropertyComponent const&);
#endif

#if defined(LL_PLAT_A)
    PropertyComponent();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::PropertyComponent&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
