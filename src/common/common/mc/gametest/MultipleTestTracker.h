#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace gametest { class BaseGameTestInstance; }
namespace gametest { class IGameTestListener; }
// clang-format on

namespace gametest {

class MultipleTestTracker {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkb9f487;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit MultipleTestTracker(
        ::std::vector<::std::shared_ptr<::gametest::BaseGameTestInstance>> const& tests
    );
#endif

    MCNAPI ~MultipleTestTracker();

    MCNAPI void addListener(::std::shared_ptr<::gametest::IGameTestListener> listener);

#if defined(LL_PLAT_A)
    MCNAPI int getFailedOptionalCount() const;

    MCNAPI int getFailedRequiredCount() const;

    MCNAPI int getTotalCount() const;

    MCNAPI bool hasFailedOptional() const;

    MCNAPI bool hasFailedRequired() const;

    MCNAPI bool isDone() const;

    MCNAPI void removeListener(::std::shared_ptr<::gametest::IGameTestListener> listener);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit MultipleTestTracker(::std::vector<::std::shared_ptr<::gametest::BaseGameTestInstance>> const& tests);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MultipleTestTracker& operator=(MultipleTestTracker const&);
    MultipleTestTracker();
    MultipleTestTracker(MultipleTestTracker const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::vector<::std::shared_ptr<::gametest::BaseGameTestInstance>> const& tests);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace gametest
