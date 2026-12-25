#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace LeanDynamicProperty {

struct String : public ::ll::IndirectReturn<String> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnke4d40b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI String();

    MCNAPI ::std::string_view get() const;
#endif

    MCNAPI bool operator==(::LeanDynamicProperty::String const& other) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    String() = default;
#endif

    explicit String(char const*);

    explicit String(::std::string const&);

    explicit String(::std::string&&);

    explicit String(::std::string_view);

    String(::LeanDynamicProperty::String const&) = default;

    String(::LeanDynamicProperty::String&&) = default;

    ::LeanDynamicProperty::String& operator=(::LeanDynamicProperty::String const&) = default;

    ::LeanDynamicProperty::String& operator=(::LeanDynamicProperty::String&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void fromString(::LeanDynamicProperty::String& handle, ::std::string const& value);

    MCNAPI static ::std::string toString(::LeanDynamicProperty::String const& handle);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace LeanDynamicProperty
