#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct EducationMetadata;
// clang-format on

class PackMetadata : public ::ll::IndirectReturn<PackMetadata> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd517e5;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PackMetadata() = default;

    explicit PackMetadata(::std::unique_ptr<::EducationMetadata>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackMetadata& operator=(PackMetadata const&);
    // NOLINTEND
};
