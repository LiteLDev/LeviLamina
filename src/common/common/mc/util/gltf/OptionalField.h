#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace glTF {

template <typename T0>
struct OptionalField {};

template <>
struct OptionalField<int> : public ::ll::IndirectReturn<OptionalField<int>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk2989ae;
    ::ll::UntypedStorage<4, 4> mUnkaf7b5f;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OptionalField() = default;

    explicit OptionalField(int const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OptionalField& operator=(OptionalField const&);
    // NOLINTEND
};

template <>
struct OptionalField<::glm::mat4x4> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk2989ae;
    ::ll::UntypedStorage<4, 64> mUnkaf7b5f;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OptionalField() = default;

    explicit OptionalField(::glm::mat4x4 const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OptionalField& operator=(OptionalField const&);
    // NOLINTEND
};

template <>
struct OptionalField<::glm::vec3> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk2989ae;
    ::ll::UntypedStorage<4, 12> mUnkaf7b5f;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OptionalField() = default;

    explicit OptionalField(::glm::vec3 const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OptionalField& operator=(OptionalField const&);
    // NOLINTEND
};

template <>
struct OptionalField<::glm::vec4> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk2989ae;
    ::ll::UntypedStorage<4, 16> mUnkaf7b5f;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OptionalField() = default;

    explicit OptionalField(::glm::vec4 const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OptionalField& operator=(OptionalField const&);
    // NOLINTEND
};

} // namespace glTF
