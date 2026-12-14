#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Debug { struct QueryInformation; }
namespace OreUI::Detail { class ICommandGroup; }
// clang-format on

namespace OreUI::Debug {

class IBindingsDataProvider : public ::Bedrock::EnableNonOwnerReferences {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IBindingsDataProvider() /*override*/ = default;

    virtual ::std::vector<::OreUI::Debug::QueryInformation> getQueryInformation() const = 0;

    virtual ::std::vector<::OreUI::Detail::ICommandGroup*> getCommands() const = 0;

    virtual ::std::vector<::std::string> const& getUpdatedFacets() const = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IBindingsDataProvider() = default;

    IBindingsDataProvider(::OreUI::Debug::IBindingsDataProvider const&) = default;

    IBindingsDataProvider(::OreUI::Debug::IBindingsDataProvider&&) = default;

    ::OreUI::Debug::IBindingsDataProvider& operator=(::OreUI::Debug::IBindingsDataProvider const&) = default;

    ::OreUI::Debug::IBindingsDataProvider& operator=(::OreUI::Debug::IBindingsDataProvider&&) = default;
    // NOLINTEND
};

} // namespace OreUI::Debug
