#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/EQueryState.h"
#include "mc/client/gui/oreui/binding/IdType.h"
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/interface/IPropertyObject.h"
#include "mc/client/gui/oreui/binding/interface/IQuery.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/platform/brstd/flat_map.h"

namespace OreUI::Debug {

class EchoQuery : public ::OreUI::QueryBase<::OreUI::Debug::EchoQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<int, int> mNumber;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EchoQuery(int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EchoQuery();
    // NOLINTEND
};

} // namespace OreUI::Debug
