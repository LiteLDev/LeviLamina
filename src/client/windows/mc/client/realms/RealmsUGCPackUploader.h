#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class Router; }
namespace Realms { class IContentApi; }
namespace Realms { class IRealmsUGCPackUploader; }
// clang-format on

namespace Realms::RealmsUGCPackUploader {

// functions
// NOLINTBEGIN
MCNAPI ::std::unique_ptr<::Realms::IRealmsUGCPackUploader> create(
    ::std::weak_ptr<::Realms::IContentApi>          contentAPI,
    ::brstd::move_only_function<::OreUI::Router&()> getOreUIRouter
);
// NOLINTEND

} // namespace Realms::RealmsUGCPackUploader
