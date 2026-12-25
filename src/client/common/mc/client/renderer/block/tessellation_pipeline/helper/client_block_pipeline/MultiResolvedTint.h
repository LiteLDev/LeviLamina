#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/tessellation_pipeline/helper/client_block_pipeline/IResolvedTint.h"
#if defined(LL_PLAT_C)
#include "mc/deps/core/math/Color.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace mce { class Color; }
#endif
// clang-format on

namespace ClientBlockPipeline {

struct MultiResolvedTint : public ::ClientBlockPipeline::IResolvedTint {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::mce::Color> const mTints;
    ::std::vector<uchar> const        mTintIndexes;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::mce::Color const& get(int materialInstanceId, uchar facing) const /*override*/;

    virtual ~MultiResolvedTint() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MultiResolvedTint(::std::vector<::mce::Color>&&, ::std::vector<uchar>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MultiResolvedTint();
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
    MCNAPI ::mce::Color const& $get(int materialInstanceId, uchar facing) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace ClientBlockPipeline
