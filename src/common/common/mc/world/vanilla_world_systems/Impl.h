#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
class Experiments;
class ItemRegistryRef;
class Level;
class ServerScriptManager;
// clang-format on

namespace VanillaWorldSystems {

class Impl {
public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Impl(
        ::Bedrock::NonOwnerPointer<::Level> const&,
        ::Experiments const&,
        ::BaseGameVersion const&,
        ::ItemRegistryRef,
        ::ServerScriptManager const*
    );
#endif

#if defined(LL_PLAT_A)
    Impl(
        ::Bedrock::NonOwnerPointer<::Level> const&,
        ::Experiments const&,
        ::BaseGameVersion const&,
        ::ItemRegistryRef const,
        ::ServerScriptManager const*
    );
#endif

    ~Impl() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Impl();
    // NOLINTEND
};

} // namespace VanillaWorldSystems
