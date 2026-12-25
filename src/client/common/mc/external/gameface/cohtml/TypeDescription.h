#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cohtml { class Binder; }
// clang-format on

namespace cohtml {

class TypeDescription {
public:
    // TypeDescription inner types define
    using SafeBoolType = ::cohtml::Binder* cohtml::TypeDescription::*;

public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ::ll::UntypedStorage<8, 8> mUnk753363;
    ::ll::UntypedStorage<8, 8> mUnkeecabf;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TypeDescription(::cohtml::Binder*, void*);

    TypeDescription(::cohtml::TypeDescription const&) = default;

    ~TypeDescription() = default;

    ::cohtml::TypeDescription& operator=(::cohtml::TypeDescription const&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TypeDescription();
    // NOLINTEND
};

} // namespace cohtml
