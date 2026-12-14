#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class GlobalConstantBufferManager; }
namespace mce { class GlobalConstantBuffers; }
namespace mce { class RenderDevice; }
namespace mce { class RendererSettings; }
// clang-format on

namespace mce {

template <typename T0>
class Singleton {};

template <>
class Singleton<::mce::GlobalConstantBufferManager> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Singleton() = default;

    ~Singleton() = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::mce::GlobalConstantBufferManager>& mInstance();
    // NOLINTEND
};

template <>
class Singleton<::mce::GlobalConstantBuffers> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Singleton() = default;

    ~Singleton() = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::mce::GlobalConstantBuffers>& mInstance();
    // NOLINTEND
};

template <>
class Singleton<::mce::RenderDevice> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Singleton() = default;

    ~Singleton() = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::mce::RenderDevice>& mInstance();
    // NOLINTEND
};

template <>
class Singleton<::mce::RendererSettings> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Singleton() = default;

    ~Singleton() = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::mce::RendererSettings>& mInstance();
    // NOLINTEND
};

} // namespace mce
