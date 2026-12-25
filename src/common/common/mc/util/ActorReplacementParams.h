#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/EquipmentSlot.h"
#include "mc/util/ReplacementParams.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ItemStack;
// clang-format on

namespace Util {

struct ActorReplacementParams : public ::Util::ReplacementParams {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk542bd9;
    ::ll::UntypedStorage<4, 4> mUnk923a87;
    ::ll::UntypedStorage<1, 1> mUnkd970b6;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActorReplacementParams(
        ::Actor&,
        int,
        ::SharedTypes::Legacy::EquipmentSlot,
        ::std::vector<::ItemStack> const&,
        bool,
        ::std::optional<int>,
        ::std::optional<bool>
    );
#endif

#if defined(LL_PLAT_A)
    ActorReplacementParams(
        ::Actor&,
        int,
        ::SharedTypes::Legacy::EquipmentSlot const,
        ::std::vector<::ItemStack> const&,
        bool const,
        ::std::optional<int>,
        ::std::optional<bool>
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorReplacementParams& operator=(ActorReplacementParams const&);
    ActorReplacementParams();
    // NOLINTEND
};

} // namespace Util
