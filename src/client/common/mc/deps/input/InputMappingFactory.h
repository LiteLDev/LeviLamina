#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct InputMapping;
// clang-format on

class InputMappingFactory {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~InputMappingFactory() = default;

    virtual ::InputMapping const* getMapping(::std::string const& mappingName) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InputMappingFactory() = default;

    InputMappingFactory(::InputMappingFactory const&) = default;

    InputMappingFactory(::InputMappingFactory&&) = default;

    ::InputMappingFactory& operator=(::InputMappingFactory const&) = default;

    ::InputMappingFactory& operator=(::InputMappingFactory&&) = default;
    // NOLINTEND
};
