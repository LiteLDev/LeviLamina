#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/legacy/facing/Axis.h"
#endif
#include "mc/world/level/levelgen/v2/processors/pos_rules/AlwaysTrue.h"
#include "mc/world/level/levelgen/v2/processors/pos_rules/AxisAlignedLinear.h"
#include "mc/world/level/levelgen/v2/processors/pos_rules/TestType.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class IRandom;
namespace Util { class XXHash; }
// clang-format on

namespace br::worldgen::processors::PosRules {

struct Test : public ::br::worldgen::processors::PosRules::TestType {
public:
    // Test inner types define
    using Type = ::std::variant<
        ::br::worldgen::processors::PosRules::AlwaysTrue,
        ::br::worldgen::processors::PosRules::AxisAlignedLinear>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::br::worldgen::processors::PosRules::AlwaysTrue,
        ::br::worldgen::processors::PosRules::AxisAlignedLinear>
        mData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool test(::BlockPos inTemplatePos, ::BlockPos worldPos, ::BlockPos worldReference, ::IRandom& random) const
        /*override*/;

    virtual void appendMetadataKey(::Util::XXHash& hash) const /*override*/;

    virtual ~Test() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Test();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Test() = default;
#endif

    explicit Test(::br::worldgen::processors::PosRules::AlwaysTrue);

    explicit Test(::br::worldgen::processors::PosRules::AxisAlignedLinear);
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool
    $test(::BlockPos inTemplatePos, ::BlockPos worldPos, ::BlockPos worldReference, ::IRandom& random) const;

    MCNAPI void $appendMetadataKey(::Util::XXHash& hash) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace br::worldgen::processors::PosRules
