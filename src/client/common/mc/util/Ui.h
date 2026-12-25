#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ResourceLocation;
class ResourcePackManager;
namespace mce { class UUID; }
// clang-format on

namespace Util::Ui {

// functions
// NOLINTBEGIN
MCNAPI ::std::string const getItemStackSizeAsString(int count);

MCNAPI bool getPackResource(
    ::ResourceLocation const&              resourceLocation,
    ::ResourcePackManager const&           packManager,
    ::std::function<uchar*(uint64)> const& allocateBufferCallback,
    ::std::optional<::mce::UUID> const&    packIdToMatch
);
// NOLINTEND

} // namespace Util::Ui
