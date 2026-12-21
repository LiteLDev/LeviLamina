#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/molang/MolangVersion.h"
#include "mc/platform/brstd/flat_map.h"
#include "mc/world/actor/state/DefaultPropertyValues.h"
#include "mc/world/actor/state/PropertyMetadata.h"

// auto generated forward declare list
// clang-format off
class ExpressionNode;
class HashedString;
class RenderParams;
namespace Json { class Value; }
// clang-format on

class PropertyGroup : public ::std::enable_shared_from_this<::PropertyGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::PropertyMetadata> mPropertyMetadata;
    ::brstd::flat_map<uint64, uint64, ::std::less<uint64>, ::std::vector<uint64>, ::std::vector<uint64>>
                                                 mPropertyIndexesByHash;
    ::std::unordered_map<::std::string, uint64>  mPropertyIndexesByString;
    ::std::vector<::std::pair<int, int>>         mIntPropertyLimits;
    ::std::vector<::std::pair<float, float>>     mFloatPropertyLimits;
    ::std::vector<::std::vector<::HashedString>> mStringEnumValues;
    ::DefaultPropertyValues                      mDefaultValues;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _addBoolProperty(::std::string const& name, bool clientSync, bool defaultValue);

    MCNAPI void _addBoolProperty(::std::string const& name, bool clientSync, ::ExpressionNode&& defaultExpression);

    MCNAPI void _addEnumIndexProperty(
        ::std::string const&                 name,
        bool                                 clientSync,
        ::ExpressionNode&&                   defaultExpression,
        ::std::vector<::HashedString> const& enumValues
    );

    MCNAPI void _addEnumIndexProperty(
        ::std::string const&                 name,
        bool                                 clientSync,
        uint64                               defaultValue,
        ::std::vector<::HashedString> const& enumValues
    );

    MCNAPI void _addFloatProperty(
        ::std::string const& name,
        bool                 clientSync,
        ::ExpressionNode&&   defaultExpression,
        float                rangeMin,
        float                rangeMax
    );

    MCNAPI void
    _addFloatProperty(::std::string const& name, bool clientSync, float defaultValue, float rangeMin, float rangeMax);

    MCNAPI void _addIntProperty(
        ::std::string const& name,
        bool                 clientSync,
        ::ExpressionNode&&   defaultExpression,
        int                  rangeMin,
        int                  rangeMax
    );

    MCNAPI void
    _addIntProperty(::std::string const& name, bool clientSync, int defaultValue, int rangeMin, int rangeMax);

    MCNAPI void
    _addPropertyMetadata(::std::string const& name, bool clientSync, ::PropertyMetadata::ContainedType propertyType);

#if !defined(LL_PLAT_A)
    MCNAPI bool _loadPropertyFromJson(
        ::std::string const& name,
        ::Json::Value const& propertyNode,
        ::MolangVersion      molangVersion,
        bool                 clientSync
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _loadPropertyFromJson(
        ::std::string const&  name,
        ::Json::Value const&  propertyNode,
        ::MolangVersion const molangVersion,
        bool                  clientSync
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void _reserveSpaceForTypes(::std::vector<uint64> const& typeCounts);
#endif

    MCNAPI bool getDefaultBoolValue(uint64 boolArrayIndex, ::RenderParams& renderParams) const;

    MCNAPI uint64 getDefaultEnumIndexValue(
        uint64               enumIndexArrayIndex,
        ::RenderParams&      renderParams,
        ::std::string const& propertyName
    ) const;

    MCNAPI float getDefaultFloatValue(uint64 floatArrayIndex, ::RenderParams& renderParams) const;

    MCNAPI int getDefaultIntValue(uint64 intArrayIndex, ::RenderParams& renderParams) const;

#if !defined(LL_PLAT_A)
    MCNAPI ::PropertyMetadata const* getPropertyMetadata(uint64 propertyNameHash) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::PropertyMetadata const* getPropertyMetadata(uint64 const propertyNameHash) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::PropertyMetadata const* getPropertyMetadataByString(::std::string const& propertyName) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool hasAnyClientSyncProperties() const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::PropertyMetadata::ContainedType _getJsonPropertyType(::Json::Value const& typeNode);

#if defined(LL_PLAT_A)
    MCNAPI static bool isValidEnumEntry(::std::string const& entryValue);
#endif

    MCNAPI static ::std::shared_ptr<::PropertyGroup const>
    loadPropertiesFromJson(::Json::Value const& root, ::MolangVersion molangVersion);
    // NOLINTEND
};
