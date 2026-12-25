#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/v2/ConstantHeight.h"
#include "mc/world/level/levelgen/v2/HeightProvider.h"
#include "mc/world/level/levelgen/v2/UniformHeight.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/levelgen/v2/VerticalAnchor.h"
#endif

// auto generated forward declare list
// clang-format off
class IRandom;
namespace br::worldgen { class WorldGenContext; }
// clang-format on

namespace br::worldgen {

class StructureHeightProvider : public ::br::worldgen::HeightProvider {
public:
    // StructureHeightProvider inner types define
    using Data = ::std::variant<::br::worldgen::ConstantHeight, ::br::worldgen::UniformHeight>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<::br::worldgen::ConstantHeight, ::br::worldgen::UniformHeight> mData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual int sample(::IRandom& randomSource, ::br::worldgen::WorldGenContext const& heightAccessor) const
        /*override*/;

    virtual ~StructureHeightProvider() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI StructureHeightProvider(::br::worldgen::StructureHeightProvider&& other);

    MCNAPI explicit StructureHeightProvider(::br::worldgen::UniformHeight provider);

    MCNAPI ::br::worldgen::HeightProvider const* operator->() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StructureHeightProvider() = default;

    explicit StructureHeightProvider(::br::worldgen::ConstantHeight);

    StructureHeightProvider(::br::worldgen::StructureHeightProvider const&) = default;

#if !defined(LL_PLAT_A)
    StructureHeightProvider(::br::worldgen::StructureHeightProvider&& other) = default;

    explicit StructureHeightProvider(::br::worldgen::UniformHeight provider);
#endif

    explicit StructureHeightProvider(::std::variant<::br::worldgen::ConstantHeight, ::br::worldgen::UniformHeight>);

    ::br::worldgen::StructureHeightProvider& operator=(::br::worldgen::StructureHeightProvider const&) = default;

    ::br::worldgen::StructureHeightProvider& operator=(::br::worldgen::StructureHeightProvider&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::br::worldgen::StructureHeightProvider&& other);

    MCNAPI void* $constructor(::br::worldgen::UniformHeight provider);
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
    MCNAPI int $sample(::IRandom& randomSource, ::br::worldgen::WorldGenContext const& heightAccessor) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace br::worldgen
