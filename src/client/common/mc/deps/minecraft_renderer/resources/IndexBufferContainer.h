#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { struct BufferResourceService; }
// clang-format on

namespace mce {

class IndexBufferContainer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk52a06e;
    ::ll::UntypedStorage<4, 4>  mUnk54ad98;
    ::ll::UntypedStorage<4, 4>  mUnk1d1c72;
    ::ll::UntypedStorage<4, 4>  mUnkac13b8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI IndexBufferContainer();
#endif

    MCNAPI ~IndexBufferContainer();

#if defined(LL_PLAT_A)
    MCNAPI uint getIndexCount() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void loadIndexBuffer(
        ::mce::BufferResourceService& bufferResourceService,
        uint                          stride,
        uchar const* const            data,
        uint                          count,
        ::std::string_view            debugName
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void loadIndexBuffer(
        ::mce::BufferResourceService& bufferResourceService,
        uint const                    stride,
        uchar const* const            data,
        uint const                    count,
        ::std::string_view const      debugName
    );

    MCNAPI void setIteration(int const iteration);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    IndexBufferContainer() = default;

    IndexBufferContainer(uint, uchar);
#endif

#if defined(LL_PLAT_A)
    IndexBufferContainer(uint const, uchar const);
#endif

    ::mce::IndexBufferContainer& operator=(::mce::IndexBufferContainer&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IndexBufferContainer& operator=(IndexBufferContainer const&);
    IndexBufferContainer(IndexBufferContainer const&);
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

} // namespace mce
