#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/IdType.h"
#include "mc/client/gui/oreui/binding/interface/IPropertyObject.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Services::layout::model { struct PageableDataBase; }
// clang-format on

namespace OreUI {

class PageableDataBaseObject : public ::OreUI::PropertyObject<::OreUI::PageableDataBaseObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(176, 208)> mContinuationToken;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PageableDataBaseObject(
        ::std::string const&,
        ::OreUI::Detail::IPropertyObject*,
        ::Bedrock::Services::layout::model::PageableDataBase const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PageableDataBaseObject();
    // NOLINTEND
};

} // namespace OreUI
