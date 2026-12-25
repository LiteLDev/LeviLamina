#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/ContextArea.h"

// auto generated forward declare list
// clang-format off
class SemVersion;
namespace Puv { class Input; }
namespace Puv { class LoadResultAny; }
namespace Puv { class ParserBase; }
namespace Puv { class UpgraderBase; }
// clang-format on

namespace Puv::internal {

class LoaderBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk4cedf5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk3caa21;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Puv::LoadResultAny
    doLoad(::Puv::Input const& input, ::SemVersion const& parserVersion, ::cereal::ContextArea contextArea) const;

    MCNAPI void registerParser(::std::unique_ptr<::Puv::ParserBase> parser);

    MCNAPI void registerUpgrader(::std::unique_ptr<::Puv::UpgraderBase> upgrader);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LoaderBase& operator=(LoaderBase const&);
    LoaderBase();
#endif
    // NOLINTEND
};

} // namespace Puv::internal
