#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Vec3;
// clang-format on

namespace ClientBlockPipeline {

template <typename T0>
struct VertexAttribute {};

template <>
struct VertexAttribute<::Vec3> : public ::std::vector<::Vec3> {};

template <>
struct VertexAttribute<float> : public ::std::vector<float> {};

template <>
struct VertexAttribute<uchar> : public ::std::vector<uchar> {};

} // namespace ClientBlockPipeline
