#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/level/poi/TypeId.h"
#endif

// auto generated forward declare list
// clang-format off
class BlockPos;
#if defined(LL_PLAT_A)
class Dimension;
class LevelStorage;
namespace Poi { struct Chunk; }
namespace Poi { struct Registry; }
namespace Poi { struct Type; }
#endif
struct SubChunk;
// clang-format on

namespace Poi {

class Manager {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                       mUnk5d0933;
    ::ll::UntypedStorage<8, 8>                       mUnkf6fe5f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(488, 352)> mUnkdff5a9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Manager();

    MCNAPI Manager(::Poi::Manager&& o);

#if defined(LL_PLAT_A)
    MCNAPI void add(::BlockPos pos, ::Poi::TypeId type);

    MCNAPI ::Poi::Type const* at(::BlockPos pos) const;

    MCNAPI ::Poi::Chunk* get(::BlockPos id) const;

    MCNAPI void remove(::BlockPos pos);
#endif

    MCNAPI void syncSectionWithBlocks(::BlockPos pos, ::SubChunk const& blockSection);

#if defined(LL_PLAT_A)
    MCNAPI void tick();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Manager(::Poi::Manager const&) = default;

    ::Poi::Manager& operator=(::Poi::Manager const&) = default;

    ::Poi::Manager& operator=(::Poi::Manager&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Poi::Manager
    from(::Poi::Registry const& registry, ::Dimension const& dimension, ::LevelStorage& storage);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::Poi::Manager&& o);
    // NOLINTEND
};

} // namespace Poi
