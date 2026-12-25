#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/interface/IFeature.h"

// auto generated forward declare list
// clang-format off
class Option;
namespace Bedrock::PubSub { class Subscription; }
// clang-format on

namespace OreUI {

class Feature : public ::OreUI::IFeature {
public:
    // member variables
    // NOLINTBEGIN
    ::Option* mMainToggle;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isEnabled() const /*override*/;

    virtual void
    registerIsEnabledChangedCallback(::Bedrock::PubSub::Subscription&, ::std::function<void(bool)>) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit Feature(::Option*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Feature();
    // NOLINTEND
};

} // namespace OreUI
