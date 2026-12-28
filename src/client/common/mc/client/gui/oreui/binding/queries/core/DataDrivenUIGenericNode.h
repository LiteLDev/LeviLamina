#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class DataDrivenUIGenericNode : public ::OreUI::PropertyObject<::OreUI::DataDrivenUIGenericNode> {
public:
    // DataDrivenUIGenericNode inner types define
#if defined(LL_PLAT_C)
    using Base = ::OreUI::PropertyObject<::OreUI::DataDrivenUIGenericNode>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>>           mComponent;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>>           mText;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>>           mDynamicAttribs;
    ::OreUI::PropertyVector<::OreUI::DataDrivenUIGenericNode, ::OreUI::DataDrivenUIGenericNode> mChildrenNodes;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DataDrivenUIGenericNode() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DataDrivenUIGenericNode(::OreUI::DataDrivenUIGenericNode const& other);

    MCNAPI DataDrivenUIGenericNode(::OreUI::DataDrivenUIGenericNode&& other);

    MCNAPI DataDrivenUIGenericNode(
        ::std::optional<::std::string> component,
        ::std::optional<::std::string> text,
        ::std::optional<::std::string> dynamicAttribs,
        ::OreUI::PropertyVector<::OreUI::DataDrivenUIGenericNode, ::OreUI::DataDrivenUIGenericNode> const& childrenNodes
    );

    MCNAPI DataDrivenUIGenericNode(
        ::std::optional<::std::string>                  component,
        ::std::optional<::std::string>                  text,
        ::std::optional<::std::string>                  dynamicAttribs,
        ::std::vector<::OreUI::DataDrivenUIGenericNode> childrenNodes
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataDrivenUIGenericNode(
        ::OreUI::Detail::IPropertyObject*,
        ::std::optional<::std::string>,
        ::std::optional<::std::string>,
        ::std::optional<::std::string>,
        ::std::vector<::OreUI::DataDrivenUIGenericNode>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataDrivenUIGenericNode& operator=(DataDrivenUIGenericNode const&);
    DataDrivenUIGenericNode();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::DataDrivenUIGenericNode const& other);

    MCNAPI void* $constructor(::OreUI::DataDrivenUIGenericNode&& other);

    MCNAPI void* $constructor(
        ::std::optional<::std::string> component,
        ::std::optional<::std::string> text,
        ::std::optional<::std::string> dynamicAttribs,
        ::OreUI::PropertyVector<::OreUI::DataDrivenUIGenericNode, ::OreUI::DataDrivenUIGenericNode> const& childrenNodes
    );

    MCNAPI void* $constructor(
        ::std::optional<::std::string>                  component,
        ::std::optional<::std::string>                  text,
        ::std::optional<::std::string>                  dynamicAttribs,
        ::std::vector<::OreUI::DataDrivenUIGenericNode> childrenNodes
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
