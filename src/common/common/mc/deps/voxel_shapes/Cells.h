#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/small_vector.h"

// auto generated forward declare list
// clang-format off
namespace brstd { template <typename T0, typename T1> class function_ref; }
// clang-format on

namespace VoxelShapes {

class Cells {
public:
    // Cells inner types define
    using BitsetContainer = ::Bedrock::small_vector<uchar, 48>;

    using size_type = uint;

public:
    // member variables
    // NOLINTBEGIN
    schar                       mXSize;
    schar                       mYSize;
    schar                       mZSize;
    ::ll::UntypedStorage<8, 72> mStorage;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void forEachBox(
        ::brstd::function_ref<
            void(schar, schar, schar, schar, schar, schar) const,
            void(schar, schar, schar, schar, schar, schar)> consumer,
        bool                                                mergeNeighbors
    ) const;

    MCNAPI ::VoxelShapes::Cells& operator=(::VoxelShapes::Cells&&);

    MCNAPI ::VoxelShapes::Cells reverseAxes(bool reverseX, bool reverseY, bool reverseZ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void forEachBox(
        ::brstd::function_ref<
            void(schar, schar, schar, schar, schar, schar) const,
            void(schar, schar, schar, schar, schar, schar)> consumer,
        bool                                                mergeNeighbors
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Cells(schar, schar, schar);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Cells& operator=(Cells const&);
    Cells();
    Cells(Cells const&);
#endif

#if defined(LL_PLAT_A)
    Cells();
#endif
    // NOLINTEND
};

} // namespace VoxelShapes
