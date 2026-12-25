#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace mce { struct FrameDiscardContext; }
namespace mce::framebuilder { class PBRTextureDataManager; }
namespace mce::framebuilder { struct FrameConfiguration; }
namespace mcr { struct DeferredResourceTransactions; }
// clang-format on

namespace mce::framebuilder {

class FrameBuilderContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk8bae2c;
    ::ll::UntypedStorage<1, 1>  mUnka188ee;
    ::ll::UntypedStorage<8, 64> mUnk6304f2;
    ::ll::UntypedStorage<8, 8>  mUnk89f3e6;
    ::ll::UntypedStorage<8, 24> mUnka5e003;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~FrameBuilderContext();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FrameBuilderContext(::mce::framebuilder::FrameBuilderContext const&) = default;

    FrameBuilderContext(::mce::framebuilder::FrameBuilderContext&&) = default;

    FrameBuilderContext(
        ::mcr::DeferredResourceTransactions&&,
        ::mce::framebuilder::FrameConfiguration&&,
        ::std::unique_ptr<::mce::FrameDiscardContext>,
        ::Bedrock::NonOwnerPointer<::mce::framebuilder::PBRTextureDataManager>
    );

    ::mce::framebuilder::FrameBuilderContext& operator=(::mce::framebuilder::FrameBuilderContext const&) = default;

    ::mce::framebuilder::FrameBuilderContext& operator=(::mce::framebuilder::FrameBuilderContext&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FrameBuilderContext();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace mce::framebuilder
