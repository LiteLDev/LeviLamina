#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace VanillaSystems { class IBlockSourceFactoryAdapter; }
namespace VanillaSystems { class IOwnedConstBlockSource; }
// clang-format on

namespace VanillaSystems {

struct BlockSourceFactoryAdapterComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::VanillaSystems::IBlockSourceFactoryAdapter*> mFactoryAdapter;
    ::std::unique_ptr<::VanillaSystems::IOwnedConstBlockSource>    mTemporarySource;
    // NOLINTEND
};

} // namespace VanillaSystems
