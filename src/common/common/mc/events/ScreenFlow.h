#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Social::Events { class Event; }
#endif
// clang-format on

namespace Social::Events {

class ScreenFlow {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(8, 144)> LL_PLATVAL_CA(mUnk664724, mUnkad546c);
    ::ll::UntypedStorage<8, 16>                                       mUnk717b56;
    ::ll::UntypedStorage<8, 8>                                        mUnkf998b7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnkcf036a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnkf4917e;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkce7a0f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ScreenFlow();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void AddScreen(
        ::std::string const&                                      screenName,
        double                                                    timestamp,
        double                                                    seconds,
        ::std::unordered_map<::std::string, ::std::string> const& additionalProperties,
        bool                                                      isDeepLink
    );

    MCNAPI void PopulateEvent(::Social::Events::Event& event, bool clear);

    MCNAPI bool ShouldSendEvent() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScreenFlow() = default;

#if !defined(LL_PLAT_A)
    ~ScreenFlow() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScreenFlow& operator=(ScreenFlow const&);
#endif

#if defined(LL_PLAT_A)
    ScreenFlow& operator=(ScreenFlow const&);
    ScreenFlow(ScreenFlow const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Social::Events
