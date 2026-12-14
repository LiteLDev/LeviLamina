#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class WorldPackHistory;
#endif
namespace Json { class Value; }
#if defined(LL_PLAT_A)
namespace mce { class UUID; }
#endif
struct PackIdVersion;
// clang-format on

class WorldPacksHistoryFile {
public:
    // WorldPacksHistoryFile inner types define
    enum class ParseResult : int {
        InvalidArrayOfPacks = 0,
        InvalidPack         = 1,
        Success             = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkdf2b5f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI WorldPacksHistoryFile();
#endif

    MCNAPI ~WorldPacksHistoryFile();

#if defined(LL_PLAT_A)
    MCNAPI ::WorldPackHistory const& addPack(::WorldPackHistory const& newWorldPackHistory);
#endif

    MCNAPI ::WorldPacksHistoryFile::ParseResult initializeFromJson(::Json::Value const& value);

#if !defined(LL_PLAT_A)
    MCNAPI void removePack(::PackIdVersion const& packId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setSourceUUIDForPackHistory(::PackIdVersion const& packId, ::mce::UUID const& sourceUuid);
#endif

    MCNAPI ::Json::Value toJsonValue() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WorldPacksHistoryFile() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldPacksHistoryFile& operator=(WorldPacksHistoryFile const&);
    WorldPacksHistoryFile(WorldPacksHistoryFile const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
