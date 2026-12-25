#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Puv {

class GranularUpgradeBuilder {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                                       mUnka186f6;
    ::ll::UntypedStorage<8, 16>                                       mUnkec588c;
    ::ll::UntypedStorage<8, 48>                                       mUnk29182f;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk77374e;
    ::ll::UntypedStorage<1, 1>                                        mUnkc741d1;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GranularUpgradeBuilder(::Puv::GranularUpgradeBuilder const&) = default;

    GranularUpgradeBuilder(::Puv::GranularUpgradeBuilder&&) = default;

#if !defined(LL_PLAT_A)
    GranularUpgradeBuilder(::cereal::ReflectionCtx&, uint, uint);
#endif

#if defined(LL_PLAT_A)
    GranularUpgradeBuilder(::cereal::ReflectionCtx&, uint const, uint const);
#endif

    ~GranularUpgradeBuilder() = default;

    ::Puv::GranularUpgradeBuilder& operator=(::Puv::GranularUpgradeBuilder const&) = default;

    ::Puv::GranularUpgradeBuilder& operator=(::Puv::GranularUpgradeBuilder&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GranularUpgradeBuilder();
    // NOLINTEND
};

} // namespace Puv
