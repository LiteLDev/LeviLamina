#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Vec2;
class Vec3;
class Vec4;
namespace ClientBlockPipeline { class UvTransform; }
namespace ClientBlockPipeline { struct FaceMaterial; }
namespace ClientBlockPipeline { struct QuadIndices; }
namespace ClientBlockPipeline { struct QuadVertexBrightnessUvs; }
namespace mce { class Color; }
// clang-format on

namespace ClientBlockPipeline {

template <typename T0>
struct FaceAttribute {};

template <>
struct FaceAttribute<::ClientBlockPipeline::UvTransform> : public ::std::vector<::ClientBlockPipeline::UvTransform> {};

template <>
struct FaceAttribute<::Vec2> : public ::std::vector<::Vec2> {};

template <>
struct FaceAttribute<::Vec3> : public ::std::vector<::Vec3> {};

template <>
struct FaceAttribute<::Vec4> : public ::std::vector<::Vec4> {};

template <>
struct FaceAttribute<::mce::Color const*> : public ::std::vector<::mce::Color const*> {};

template <>
struct FaceAttribute<float> : public ::std::vector<float> {};

template <>
struct FaceAttribute<::ClientBlockPipeline::FaceMaterial> : public ::std::vector<::ClientBlockPipeline::FaceMaterial> {
};

template <>
struct FaceAttribute<::ClientBlockPipeline::QuadIndices> : public ::std::vector<::ClientBlockPipeline::QuadIndices> {};

template <>
struct FaceAttribute<::ClientBlockPipeline::QuadVertexBrightnessUvs>
: public ::std::vector<::ClientBlockPipeline::QuadVertexBrightnessUvs> {};

template <>
struct FaceAttribute<uchar> : public ::std::vector<uchar> {};

} // namespace ClientBlockPipeline
