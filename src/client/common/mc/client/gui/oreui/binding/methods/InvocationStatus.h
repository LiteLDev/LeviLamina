#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class LifeToken; }
namespace OreUI::Detail { class ICallable; }
// clang-format on

namespace OreUI {

class InvocationStatus {
public:
    // InvocationStatus inner types define
    using CallablePtr = ::OreUI::Detail::ICallable*;

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Detail::ICallable*         mCallable;
    ::std::weak_ptr<::OreUI::LifeToken> mToken;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InvocationStatus() = default;

    InvocationStatus(::OreUI::Detail::ICallable* const, ::std::weak_ptr<::OreUI::LifeToken> const&);

    InvocationStatus(::OreUI::InvocationStatus const&) = default;

    InvocationStatus(::OreUI::InvocationStatus&&) = default;

    ~InvocationStatus() = default;

    ::OreUI::InvocationStatus& operator=(::OreUI::InvocationStatus const&) = default;

    ::OreUI::InvocationStatus& operator=(::OreUI::InvocationStatus&&) = default;
    // NOLINTEND
};

} // namespace OreUI
