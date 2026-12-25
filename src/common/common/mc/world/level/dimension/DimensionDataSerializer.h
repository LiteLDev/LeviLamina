#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class LevelStorage;
struct DimensionType;
// clang-format on

class DimensionDataSerializer : public ::ll::IndirectReturn<DimensionDataSerializer> {
public:
    // member variables
    // NOLINTBEGIN
    uint mSaveCounter;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::string _createLevelStorageID(
        ::std::string const& savePrefix,
        ::std::string const& dimensionPrefix,
        ::std::string const& saveId
    );

    MCNAPI ::std::string createSaveID(::std::string const& savePrefix, ::std::string const& dimensionPrefix);

#if defined(LL_PLAT_A)
    MCNAPI void deleteDataWithID(::std::string const& levelStorageId, ::LevelStorage& levelStorage);
#endif

    MCNAPI void forEachKeyWithDimensionPrefix(
        ::std::string const&                                                     savePrefix,
        ::std::string const&                                                     dimensionPrefix,
        ::DimensionType                                                          type,
        ::LevelStorage&                                                          levelStorage,
        ::std::function<void(::std::string const&, ::CompoundTag const&)> const& callback
    );

#if defined(LL_PLAT_A)
    MCNAPI void
    saveDataWithID(::std::string const& levelStorageId, ::CompoundTag const& tag, ::LevelStorage& levelStorage);
#endif
    // NOLINTEND
};
