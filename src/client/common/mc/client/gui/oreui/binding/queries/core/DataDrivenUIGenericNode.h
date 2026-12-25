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

#if defined(LL_PLAT_C)
    MCNAPI DataDrivenUIGenericNode(
        ::std::optional<::std::string> component,
        ::std::optional<::std::string> text,
        ::std::optional<::std::string> dynamicAttribs,
        ::OreUI::PropertyVector<::OreUI::DataDrivenUIGenericNode, ::OreUI::DataDrivenUIGenericNode> const& childrenNodes
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI DataDrivenUIGenericNode(
        ::std::optional<::std::string> const component,
        ::std::optional<::std::string> const text,
        ::std::optional<::std::string> const dynamicAttribs,
        ::OreUI::PropertyVector<::OreUI::DataDrivenUIGenericNode, ::OreUI::DataDrivenUIGenericNode> const& childrenNodes
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI DataDrivenUIGenericNode(
        ::std::optional<::std::string>                  component,
        ::std::optional<::std::string>                  text,
        ::std::optional<::std::string>                  dynamicAttribs,
        ::std::vector<::OreUI::DataDrivenUIGenericNode> childrenNodes
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI DataDrivenUIGenericNode(
        ::std::optional<::std::string> const            component,
        ::std::optional<::std::string> const            text,
        ::std::optional<::std::string> const            dynamicAttribs,
        ::std::vector<::OreUI::DataDrivenUIGenericNode> childrenNodes
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    DataDrivenUIGenericNode(
        ::OreUI::Detail::IPropertyObject*,
        ::std::optional<::std::string>,
        ::std::optional<::std::string>,
        ::std::optional<::std::string>,
        ::std::vector<::OreUI::DataDrivenUIGenericNode>
    );
#endif

#if defined(LL_PLAT_A)
    DataDrivenUIGenericNode(
        ::OreUI::Detail::IPropertyObject*,
        ::std::optional<::std::string> const,
        ::std::optional<::std::string> const,
        ::std::optional<::std::string> const,
        ::std::vector<::OreUI::DataDrivenUIGenericNode>
    );
#endif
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

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::optional<::std::string> component,
        ::std::optional<::std::string> text,
        ::std::optional<::std::string> dynamicAttribs,
        ::OreUI::PropertyVector<::OreUI::DataDrivenUIGenericNode, ::OreUI::DataDrivenUIGenericNode> const& childrenNodes
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::optional<::std::string> const component,
        ::std::optional<::std::string> const text,
        ::std::optional<::std::string> const dynamicAttribs,
        ::OreUI::PropertyVector<::OreUI::DataDrivenUIGenericNode, ::OreUI::DataDrivenUIGenericNode> const& childrenNodes
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::optional<::std::string>                  component,
        ::std::optional<::std::string>                  text,
        ::std::optional<::std::string>                  dynamicAttribs,
        ::std::vector<::OreUI::DataDrivenUIGenericNode> childrenNodes
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::optional<::std::string> const            component,
        ::std::optional<::std::string> const            text,
        ::std::optional<::std::string> const            dynamicAttribs,
        ::std::vector<::OreUI::DataDrivenUIGenericNode> childrenNodes
    );
#endif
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
