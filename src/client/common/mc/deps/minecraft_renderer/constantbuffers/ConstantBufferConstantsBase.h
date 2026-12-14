#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/renderer/constant_buffers/AlignmentAllocator.h"
#endif

// auto generated forward declare list
// clang-format off
namespace mce { class ConstantBufferContainer; }
// clang-format on

namespace mce {

class ConstantBufferConstantsBase {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::ConstantBufferContainer* constantBuffer;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~ConstantBufferConstantsBase() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~ConstantBufferConstantsBase();
#endif

    virtual void init() = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ConstantBufferConstantsBase();

    MCNAPI ::std::vector<uchar, ::mce::AlignmentHelper::AlignmentAllocator<uchar, 16>> const& getBuffer() const;

    MCNAPI void setFromBytes(
        ::std::vector<uchar, ::mce::AlignmentHelper::AlignmentAllocator<uchar, 16>> const& constantBufferMemoryContainer
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ConstantBufferConstantsBase() = default;
#endif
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
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace mce
