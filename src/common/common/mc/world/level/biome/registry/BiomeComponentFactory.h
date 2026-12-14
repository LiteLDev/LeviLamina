#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/glue/BiomeJsonDocumentGlue.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BiomeRegistry;
class BlockPalette;
class FeatureRegistry;
struct BiomeDefinitionData;
struct BiomeStringList;
struct BiomeTagIDType;
struct BiomeTagSetIDType;
template <typename T0, typename T1> class TagRegistry;
template <typename T0> struct IDType;
// clang-format on

class BiomeComponentFactory {
public:
    // BiomeComponentFactory inner types define
    using ApplySerializedDataFunc = ::std::function<void(
        ::BiomeDefinitionData const&,
        ::Biome&,
        ::TagRegistry<::IDType<::BiomeTagIDType>, ::IDType<::BiomeTagSetIDType>>&,
        ::BlockPalette const&,
        ::BiomeRegistry const&,
        ::FeatureRegistry&,
        ::BiomeStringList const&
    )>;

    using SerializeToDataFunc = ::std::function<void(
        ::Biome const&,
        ::BiomeDefinitionData&,
        bool,
        ::TagRegistry<::IDType<::BiomeTagIDType>, ::IDType<::BiomeTagSetIDType>> const&,
        ::FeatureRegistry const&,
        ::BiomeStringList&
    )>;

public:
    // member variables
    // NOLINTBEGIN
    ::BiomeJsonDocumentGlue mBiomeJsonDocumentGlue;
    ::std::function<void(
        ::Biome const&,
        ::BiomeDefinitionData&,
        bool,
        ::TagRegistry<::IDType<::BiomeTagIDType>, ::IDType<::BiomeTagSetIDType>> const&,
        ::FeatureRegistry const&,
        ::BiomeStringList&
    )>
        mSerializeToDataFunc;
    ::std::function<void(
        ::BiomeDefinitionData const&,
        ::Biome&,
        ::TagRegistry<::IDType<::BiomeTagIDType>, ::IDType<::BiomeTagSetIDType>>&,
        ::BlockPalette const&,
        ::BiomeRegistry const&,
        ::FeatureRegistry&,
        ::BiomeStringList const&
    )>
        mApplyFromDataFunc;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BiomeComponentFactory();

    MCNAPI ::std::function<void(
        ::BiomeDefinitionData const&,
        ::Biome&,
        ::TagRegistry<::IDType<::BiomeTagIDType>, ::IDType<::BiomeTagSetIDType>>&,
        ::BlockPalette const&,
        ::BiomeRegistry const&,
        ::FeatureRegistry&,
        ::BiomeStringList const&
    )> const&
    getApplyDataToBiomeFunc() const;

    MCNAPI ::std::function<void(
        ::Biome const&,
        ::BiomeDefinitionData&,
        bool,
        ::TagRegistry<::IDType<::BiomeTagIDType>, ::IDType<::BiomeTagSetIDType>> const&,
        ::FeatureRegistry const&,
        ::BiomeStringList&
    )> const&
    getSerializeBiomeToDataFunc() const;
#endif

    MCNAPI void registerBiomeDefinitionSerializers(
        ::std::function<void(
            ::Biome const&,
            ::BiomeDefinitionData&,
            bool,
            ::TagRegistry<::IDType<::BiomeTagIDType>, ::IDType<::BiomeTagSetIDType>> const&,
            ::FeatureRegistry const&,
            ::BiomeStringList&
        )> serializeToData,
        ::std::function<void(
            ::BiomeDefinitionData const&,
            ::Biome&,
            ::TagRegistry<::IDType<::BiomeTagIDType>, ::IDType<::BiomeTagSetIDType>>&,
            ::BlockPalette const&,
            ::BiomeRegistry const&,
            ::FeatureRegistry&,
            ::BiomeStringList const&
        )> applyFromData
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BiomeComponentFactory() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
