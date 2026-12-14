#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Vec3;
#if !defined(LL_PLAT_S)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::Beta::AtomicClientEntity {

struct CompanionBlockAvoidanceComponentDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::Vec3> mBackupAnchorOffsets;
    bool                  mRequireHiddenBeforeFallback;
    ushort                mAnchorSwitchCooldown;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& ANCHOR_SWITCH_COOLDOWN();

    MCNAPI static ::std::string_view const& BACKUP_ANCHOR_OFFSETS();

    MCNAPI static ::std::string_view const& NAME();

    MCNAPI static ::std::string_view const& REQUIRE_HIDDEN_BEFORE_FALLBACK();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::Beta::AtomicClientEntity
