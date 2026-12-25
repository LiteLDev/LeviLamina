#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/renderer/hal/ResourceBase.h"
#include "mc/deps/renderer/hal/base/ShaderConstantWithDataBase.h"
#include "mc/deps/renderer/hal/enums/ShaderPrimitiveTypes.h"

// auto generated forward declare list
// clang-format off
namespace mce { class ShaderConstantNullFloat1; }
namespace mce { class ShaderConstantNullFloat4; }
// clang-format on

namespace mce {

template <::mce::ShaderPrimitiveTypes T0, typename T1>
class ShaderConstantWithData {};

template <>
class ShaderConstantWithData<(::mce::ShaderPrimitiveTypes)1, ::mce::ShaderConstantNullFloat1>
: public ::mce::ShaderConstantWithDataBase<(::mce::ShaderPrimitiveTypes)1>,
  public ::mce::ResourceBase<::mce::ShaderConstantNullFloat1> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void syncUniform(int uniformLocation, int elementCount) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ShaderConstantWithData() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $syncUniform(int uniformLocation, int elementCount);
    // NOLINTEND
};

template <>
class ShaderConstantWithData<(::mce::ShaderPrimitiveTypes)4, ::mce::ShaderConstantNullFloat4>
: public ::mce::ShaderConstantWithDataBase<(::mce::ShaderPrimitiveTypes)4>,
  public ::mce::ResourceBase<::mce::ShaderConstantNullFloat4> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void syncUniform(int uniformLocation, int elementCount) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ShaderConstantWithData() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $syncUniform(int uniformLocation, int elementCount);
    // NOLINTEND
};

} // namespace mce
