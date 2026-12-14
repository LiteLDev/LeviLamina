#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/EnableGetWeakRef.h"
#include "mc/world/level/biome/source/ICustomBiomeSource.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BiomeRegistry;
class BiomeSource;
class BlockPos;
class Dimension;
class LevelSeed64;
namespace Bedrock::PubSub { class Subscription; }
namespace mce { class Color; }
namespace mce { class UUID; }
struct CustomBiome;
// clang-format on

class EditorCustomBiomeSource : public ::ICustomBiomeSource {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>   mUnked1931;
    ::ll::UntypedStorage<8, 8>   mUnkd4d8cd;
    ::ll::UntypedStorage<8, 32>  mUnkd9b07d;
    ::ll::UntypedStorage<8, 72>  mUnk6f7853;
    ::ll::UntypedStorage<8, 8>   mUnk617398;
    ::ll::UntypedStorage<8, 912> mUnkfac4b3;
    ::ll::UntypedStorage<8, 16>  mUnk803720;
    ::ll::UntypedStorage<8, 16>  mUnkd4fad5;
    ::ll::UntypedStorage<8, 8>   mUnkea94fb;
    ::ll::UntypedStorage<2, 4>   mUnk62b3ad;
    ::ll::UntypedStorage<4, 4>   mUnk74b678;
    ::ll::UntypedStorage<8, 48>  mUnkc5d101;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::mce::UUID const& getId() /*override*/;

    virtual ::BiomeRegistry& getRegistry() /*override*/;

    virtual ::BiomeSource& getSource() /*override*/;

    virtual ::Biome const* getBiomeAtLocation(::BlockPos const& location) const /*override*/;

    virtual ::std::optional<::mce::Color> findColorIfCustomBiome(::Biome const* biome) const /*override*/;

    virtual void recalculateBiomes(::std::map<::std::string, ::CustomBiome> const& customBiomeMap) /*override*/;

    virtual void updateColor(::std::string const& biomeName, ::mce::Color const& color) /*override*/;

    virtual ::Bedrock::PubSub::Subscription listenForBiomeUpdates(::std::function<void()> callback) /*override*/;

    virtual ~EditorCustomBiomeSource() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _rebuildBiomeSource(::std::map<::std::string, ::CustomBiome> const& customBiomeMap);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EditorCustomBiomeSource(
        ::LevelSeed64,
        ::Dimension const&,
        ::std::map<::std::string, ::CustomBiome> const&,
        ::mce::UUID
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorCustomBiomeSource& operator=(EditorCustomBiomeSource const&);
    EditorCustomBiomeSource();
    EditorCustomBiomeSource(EditorCustomBiomeSource const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::map<::std::string, ::mce::Color>
    buildColorMap(::std::map<::std::string, ::CustomBiome> const& customBiomeMap);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::mce::UUID const& $getId();

    MCNAPI ::BiomeRegistry& $getRegistry();

    MCNAPI ::BiomeSource& $getSource();

    MCNAPI ::Biome const* $getBiomeAtLocation(::BlockPos const& location) const;

    MCNAPI ::std::optional<::mce::Color> $findColorIfCustomBiome(::Biome const* biome) const;

    MCNAPI void $recalculateBiomes(::std::map<::std::string, ::CustomBiome> const& customBiomeMap);

    MCNAPI void $updateColor(::std::string const& biomeName, ::mce::Color const& color);

    MCNAPI ::Bedrock::PubSub::Subscription $listenForBiomeUpdates(::std::function<void()> callback);
    // NOLINTEND
};
