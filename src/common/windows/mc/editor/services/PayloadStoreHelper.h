#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Network { class PayloadServiceProvider; }
// clang-format on

namespace Editor::Services {

class PayloadStoreHelper {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk7b0754;
    ::ll::UntypedStorage<8, 24> mUnk98c090;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PayloadStoreHelper(::Editor::Network::PayloadServiceProvider*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PayloadStoreHelper& operator=(PayloadStoreHelper const&);
    PayloadStoreHelper();
    // NOLINTEND
};

} // namespace Editor::Services
