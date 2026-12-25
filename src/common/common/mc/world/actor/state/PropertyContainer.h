#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/state/PropertyMetadata.h"
#include "mc/world/actor/state/PropertyValues.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class HashedString;
class PropertyGroup;
class RenderParams;
class Tag;
struct MolangScriptArg;
struct PropertySyncData;
struct PropertyValues;
// clang-format on

class PropertyContainer {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::shared_ptr<::PropertyGroup const>> mPropertyGroup;
    ::PropertyValues                                          mValues;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _addDataToCompoundTag(::CompoundTag& compoundTag, ::PropertyMetadata const& propertyMetadata) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<uint64> _getPropertyTypeArrayIndex(
        uint64                            propertyNameHash,
        ::PropertyMetadata::ContainedType propertyType
    ) const;

    MCNAPI bool _readValueFromTag(::PropertyMetadata const& propertyMetadata, ::Tag const& tag);

    MCNAPI void addEntryToSyncData(::PropertyMetadata const& propMetadata, ::PropertySyncData& syncData) const;

    MCNAPI bool getMolangValue(uint64 propertyNameHash, ::MolangScriptArg& out) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::std::variant<int, float, bool, ::std::string>> getValueVariant(
        uint64 propertyNameHash
    ) const;

    MCNAPI void readLoadedProperties(::CompoundTag const& loadedPropertyTag);

    MCNAPI void setAliasProperties(
        ::std::unordered_map<::HashedString, ::std::shared_ptr<::Tag>> const& aliasProperties,
        ::std::string const&                                                  aliasName,
        ::std::string const&                                                  canonicalName
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyContainer(::gsl::not_null<::std::shared_ptr<::PropertyGroup const>>, ::RenderParams&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PropertyContainer();
    // NOLINTEND
};
