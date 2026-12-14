#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/sem_ver/SemVersionBase.h"

// auto generated forward declare list
// clang-format off
struct SemVersionAnyVersionType;
struct SemVersionBetaVersionType;
// clang-format on

class SemVersionConstant : public ::SemVersionBase<::std::string_view> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    SemVersionConstant() = default;

    explicit SemVersionConstant(::SemVersionAnyVersionType);

    explicit SemVersionConstant(::SemVersionBetaVersionType);

    SemVersionConstant(ushort, ushort, ushort, ::std::string_view, ::std::string_view);
    // NOLINTEND
};
