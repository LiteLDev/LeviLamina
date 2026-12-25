#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { struct PromptAction; }
// clang-format on

namespace OreUI {

struct Prompt {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                        mId;
    bool                                 mIsActive;
    ::std::string                        mTitle;
    ::std::string                        mBody;
    ::std::vector<::OreUI::PromptAction> mActions;
    ::std::optional<int>                 mChosenAction;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~Prompt();

#if defined(LL_PLAT_A)
    MCNAPI int consumeChosenAction();

    MCNAPI bool hasChosenAction() const;

    MCNAPI void hide();
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::OreUI::Prompt& operator=(::OreUI::Prompt&&);
#endif

    MCNAPI void
    show(::std::string id, ::std::string title, ::std::string body, ::std::vector<::OreUI::PromptAction> actions);

    MCNAPI void storeChosenAction(int action);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    Prompt& operator=(Prompt const&);
    Prompt();
    Prompt(Prompt const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
