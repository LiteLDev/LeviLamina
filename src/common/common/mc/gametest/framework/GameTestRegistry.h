#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace gametest { class BaseGameTestFunction; }
// clang-format on

namespace gametest {

class GameTestRegistry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnka8087e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkac28ee;
    ::ll::UntypedStorage<8, 24>                    mUnkdd3452;
    ::ll::UntypedStorage<8, 24>                    mUnk677d41;
    ::ll::UntypedStorage<8, 24>                    mUnkc3647f;
    ::ll::UntypedStorage<1, 1>                     mUnk67eda1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~GameTestRegistry();

    MCNAPI void clearAllTestMethods();

    MCNAPI void generateTagsList();

    MCNAPI ::std::function<void()> getAfterBatchFunction(::std::string const& batchName);

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::shared_ptr<::gametest::BaseGameTestFunction>> getAllTestFunctions();

    MCNAPI ::std::vector<::std::string> const& getAllTestTags() const;
#endif

    MCNAPI ::std::function<void()> getBeforeBatchFunction(::std::string const& batchName);

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::gametest::BaseGameTestFunction> getTestFunction(::std::string const& testName);

    MCNAPI ::std::vector<::std::shared_ptr<::gametest::BaseGameTestFunction>>
    getTestFunctionsWithTag(::std::string const& tag);

    MCNAPI bool isTestTag(::std::string const& tag) const;
#endif

    MCNAPI bool registerAfterBatchFunction(::std::string const& batchName, ::std::function<void()> fn);

    MCNAPI bool registerBeforeBatchFunction(::std::string const& batchName, ::std::function<void()> fn);

    MCNAPI bool
    registerTestMethod(::std::string const& className, ::std::shared_ptr<::gametest::BaseGameTestFunction> fn);

#if defined(LL_PLAT_A)
    MCNAPI void setReady();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameTestRegistry& operator=(GameTestRegistry const&);
    GameTestRegistry();
    GameTestRegistry(GameTestRegistry const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace gametest
