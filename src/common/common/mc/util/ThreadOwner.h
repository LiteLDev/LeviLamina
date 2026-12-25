#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/common/utility/ThreadOwnerBase.h"
#include "mc/deps/application/common/utility/ThreadOwnerBehavior.h"

// auto generated forward declare list
// clang-format off
class SerializedSkinImpl;
namespace Core { class Random; }
// clang-format on

namespace Bedrock::Application {

template <typename T0, ::Bedrock::Application::ThreadOwnerBehavior T1>
class ThreadOwner {};

template <>
class ThreadOwner<::Core::Random&, (::Bedrock::Application::ThreadOwnerBehavior)0>
: public ::Bedrock::Application::ThreadOwnerBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkb31019;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ThreadOwner(
        ::Bedrock::Application::ThreadOwner<::Core::Random&, (::Bedrock::Application::ThreadOwnerBehavior)0> const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ThreadOwner();
    // NOLINTEND
};

template <>
class ThreadOwner<::SerializedSkinImpl, (::Bedrock::Application::ThreadOwnerBehavior)0>
: public ::Bedrock::Application::ThreadOwnerBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(528, 448)> mUnkb31019;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ThreadOwner(
        ::Bedrock::Application::ThreadOwner<::SerializedSkinImpl, (::Bedrock::Application::ThreadOwnerBehavior)0> const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ThreadOwner();
    // NOLINTEND
};

} // namespace Bedrock::Application
