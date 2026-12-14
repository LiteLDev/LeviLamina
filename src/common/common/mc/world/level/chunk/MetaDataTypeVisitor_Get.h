#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/GeneratorType.h"
#include "mc/world/level/chunk/NeighborAwareBlockUpgradeVersionType.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
class CompoundTag;
class DimensionHeightRange;
class LevelSeed64;
// clang-format on

struct MetaDataTypeVisitor_Get {
public:
    // member variables
    // NOLINTBEGIN
    ::CompoundTag const& mSource;
    ::std::string const  mMetaDataTag;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~MetaDataTypeVisitor_Get();
#endif

    MCNAPI ::std::optional<::std::variant<
        ::BaseGameVersion,
        ::std::string,
        ::LevelSeed64,
        ::GeneratorType,
        bool,
        short,
        ::DimensionHeightRange,
        ::NeighborAwareBlockUpgradeVersionType>> operator()(::BaseGameVersion const&) const;

#if !defined(LL_PLAT_A)
    MCNAPI ::std::optional<::std::variant<
        ::BaseGameVersion,
        ::std::string,
        ::LevelSeed64,
        ::GeneratorType,
        bool,
        short,
        ::DimensionHeightRange,
        ::NeighborAwareBlockUpgradeVersionType>> operator()(::std::string const&) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MetaDataTypeVisitor_Get(::CompoundTag const&, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MetaDataTypeVisitor_Get& operator=(MetaDataTypeVisitor_Get const&);
    MetaDataTypeVisitor_Get();
    MetaDataTypeVisitor_Get(MetaDataTypeVisitor_Get const&);
#endif

#if defined(LL_PLAT_A)
    MetaDataTypeVisitor_Get& operator=(MetaDataTypeVisitor_Get const&);
    MetaDataTypeVisitor_Get();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
