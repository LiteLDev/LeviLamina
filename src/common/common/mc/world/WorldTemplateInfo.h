#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class PackAccessStrategy;
class WorldTemplatePackManifest;
#if defined(LL_PLAT_A)
namespace Core { template <typename T0> class PathBuffer; }
namespace mce { class UUID; }
#endif
struct WorldTemplateData;
// clang-format on

struct WorldTemplateInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(1104, 968)> mUnkee95e2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WorldTemplateInfo(::WorldTemplatePackManifest const& manifest, ::PackAccessStrategy const* accessStrategy);

#if defined(LL_PLAT_A)
    MCNAPI explicit WorldTemplateInfo(::WorldTemplateData&& data);

    MCNAPI ~WorldTemplateInfo();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string const& getAuthors() const;

    MCNAPI ::std::string const& getDescription() const;

    MCNAPI ::std::string const& getGameType() const;

    MCNAPI ::std::string getIdAsString() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::mce::UUID getKey() const;

    MCNAPI ::WorldTemplatePackManifest const& getPackManifest() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string const& getVersion() const;

    MCNAPI ::std::string const& getWorldIconAllowListPath() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Core::PathBuffer<::std::string> const& getWorldIconPath() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string const& getWorldName() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Core::PathBuffer<::std::string> const& getWorldPath() const;

    MCNAPI uint64 getWorldSize() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool isPremium() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isVirtualCatalogItem() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool isWorldIconOverridden() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit WorldTemplateInfo(::WorldTemplateData&& data);

    ~WorldTemplateInfo() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WorldTemplateInfo& operator=(WorldTemplateInfo const&);
    WorldTemplateInfo();
#endif

#if defined(LL_PLAT_A)
    WorldTemplateInfo& operator=(WorldTemplateInfo const&);
    WorldTemplateInfo();
    WorldTemplateInfo(WorldTemplateInfo const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::WorldTemplateData
    buildTemplateData(::WorldTemplatePackManifest const& manifest, ::PackAccessStrategy const* accessStrategy);

    MCNAPI static ::WorldTemplateInfo const& getInvalid();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::WorldTemplatePackManifest const& manifest, ::PackAccessStrategy const* accessStrategy);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::WorldTemplateData&& data);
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
