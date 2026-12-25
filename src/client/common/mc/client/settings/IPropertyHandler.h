#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Settings::RegistryBuilder { class IBuilderContext; }
// clang-format on

namespace Settings {

template <typename T0>
class IPropertyHandler {
public:
    // IPropertyHandler inner types define
    using IBuilderContext = ::Settings::RegistryBuilder::IBuilderContext;

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~IPropertyHandler() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IPropertyHandler();
#endif

    virtual bool canModify();

    virtual T0 getValue() = 0;

    virtual void setValue(T0 value) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IPropertyHandler() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canModify();
    // NOLINTEND
};

template <>
class IPropertyHandler<bool> {
public:
    // IPropertyHandler<bool> inner types define
    using IBuilderContext = ::Settings::RegistryBuilder::IBuilderContext;

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~IPropertyHandler() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IPropertyHandler();
#endif

    virtual bool canModify();

    virtual bool getValue() = 0;

    virtual void setValue(bool value) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IPropertyHandler() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canModify();
    // NOLINTEND
};

} // namespace Settings
