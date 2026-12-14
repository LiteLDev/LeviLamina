#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Item;
namespace Scripting { struct ClassBinding; }
template <typename T0> class WeakPtr;
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptItemType : public ::ll::IndirectReturn<ScriptItemType> {
public:
    // ScriptItemType inner types define
    using Key = ::std::string;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mItem;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Item const& getItem() const;
#endif

    MCNAPI ::std::string getLocalizationKey() const;

    MCNAPI ::std::string getName() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptItemType(::ScriptModuleMinecraft::ScriptItemType const&) = default;

    ScriptItemType(::ScriptModuleMinecraft::ScriptItemType&&) = default;

    explicit ScriptItemType(::WeakPtr<::Item const>);

    ~ScriptItemType() = default;

    ::ScriptModuleMinecraft::ScriptItemType& operator=(::ScriptModuleMinecraft::ScriptItemType const&) = default;

    ::ScriptModuleMinecraft::ScriptItemType& operator=(::ScriptModuleMinecraft::ScriptItemType&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptItemType();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
