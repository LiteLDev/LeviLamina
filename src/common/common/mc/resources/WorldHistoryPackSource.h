#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/PackOrigin.h"
#include "mc/deps/core/resource/PackType.h"
#include "mc/resources/PackSource.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Pack;
class WorldPackHistory;
namespace Bedrock::Threading { template <typename T0> class Async; }
#endif
#if defined(LL_PLAT_A)
namespace Core { class Path; }
namespace Core { template <typename T0> class PathBuffer; }
namespace mce { class UUID; }
struct PackIdVersion;
#endif
struct PackSourceLoadOptions;
struct PackSourceLoadResult;
struct WorldHistoryPackSourceOptions;
// clang-format on

class WorldHistoryPackSource : public ::PackSource {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkab49ee;
    ::ll::UntypedStorage<1, 1>                     mUnkc1ebfc;
    ::ll::UntypedStorage<8, 24>                    mUnka4f8c3;
    ::ll::UntypedStorage<1, 1>                     mUnkb16dc9;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldHistoryPackSource() /*override*/;

    virtual ::PackOrigin getPackOrigin() const /*override*/;

    virtual ::PackType getPackType() const /*override*/;

    virtual ::PackSourceLoadResult _loadImpl(::PackSourceLoadOptions&& options) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit WorldHistoryPackSource(::WorldHistoryPackSourceOptions options);

#if !defined(LL_PLAT_S)
    MCNAPI void _addPackFromHistoryPack(
        ::std::vector<::gsl::not_null<::std::shared_ptr<::Pack>>>& packs,
        ::WorldPackHistory const&                                  worldPackHistory
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Core::PathBuffer<::std::string> const& getPathToWorld() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Threading::Async<void> saveHistoryFile();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setSourceUUIDForPackHistory(::PackIdVersion const& packId, ::mce::UUID const& sourceUuid);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Threading::Async<void>
    trackNewPacksIfNotTracked(::std::vector<::WorldPackHistory>&& worldPackHistory);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldHistoryPackSource& operator=(WorldHistoryPackSource const&);
    WorldHistoryPackSource();
    WorldHistoryPackSource(WorldHistoryPackSource const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Core::PathBuffer<::std::string>
    generateHistoryFilePath(::Core::Path const& pathToWorld, ::PackType type);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::WorldHistoryPackSourceOptions options);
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
    MCNAPI ::PackOrigin $getPackOrigin() const;

    MCNAPI ::PackType $getPackType() const;

    MCNAPI ::PackSourceLoadResult $_loadImpl(::PackSourceLoadOptions&& options);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
