#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/poi/TypeId.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
namespace Poi { struct RegionId; }
#if defined(LL_PLAT_A)
namespace Poi { struct Type; }
#endif
struct SubChunk;
// clang-format on

namespace Poi {

struct Chunk {
public:
    // Chunk inner types define
    using SetDirty = ::std::function<void(::Poi::RegionId)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkfa1e72;
    ::ll::UntypedStorage<4, 24>                                       mUnk5eb9af;
    ::ll::UntypedStorage<8, 24>                                       mUnkbfd504;
    ::ll::UntypedStorage<8, 8>                                        mUnk91702a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::BlockPos> acquireTicket(::BlockPos pos);

    MCNAPI void add(::BlockPos pos, ::Poi::TypeId type);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void add(::BlockPos pos, ::Poi::TypeId type, uchar ticketsRemaining);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Poi::Type const* at(::BlockPos pos) const;

    MCNAPI void clear();
#endif

    MCNAPI bool release(::BlockPos pos);

    MCNAPI void remove(::BlockPos pos);

    MCNAPI void update(::BlockPos sectionOrigin, ::SubChunk const& blockSection);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Chunk& operator=(Chunk const&);
    Chunk();
#endif
    // NOLINTEND
};

} // namespace Poi
