#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
// clang-format on

namespace Editor::Selection {

class SelectionContainer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk430061;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SelectionContainer() = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SelectionContainer(::Editor::ServiceProviderCollection&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SelectionContainer& operator=(SelectionContainer const&);
    SelectionContainer();
    SelectionContainer(SelectionContainer const&);
    // NOLINTEND
};

} // namespace Editor::Selection
