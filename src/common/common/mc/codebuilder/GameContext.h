#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class ILevel;
namespace Json { class Value; }
// clang-format on

namespace CodeBuilder {

class GameContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk15c630;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk8a53d7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit GameContext(::brstd::move_only_function<::ILevel*()>&& levelGetter);
#endif

    MCNAPI ::Json::Value getFileJson(::std::string const& filePath, ::std::string const& fileContents) const;

    MCNAPI ::Json::Value getFilepathJson(::std::string const& filePath) const;

    MCNAPI ::Json::Value getTutorialJson(::std::string const& tutorialPath) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit GameContext(::brstd::move_only_function<::ILevel*()>&& levelGetter);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameContext& operator=(GameContext const&);
    GameContext();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::brstd::move_only_function<::ILevel*()>&& levelGetter);
#endif
    // NOLINTEND
};

} // namespace CodeBuilder
