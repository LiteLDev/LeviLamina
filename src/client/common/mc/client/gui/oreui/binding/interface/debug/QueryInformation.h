#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/ECapabilities.h"
#include "mc/client/gui/oreui/binding/IdType.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Detail { class IQuery; }
// clang-format on

namespace OreUI::Debug {

struct QueryInformation {
public:
    // QueryInformation inner types define
    enum class QueryType : uchar {
        Static  = 0,
        Updated = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Debug::QueryInformation::QueryType const mType;
    ::OreUI::Detail::IdType const                     mId;
    ::OreUI::ECapabilities const                      mCapabilities;
    ::OreUI::Detail::IQuery*                          mQuery;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    QueryInformation(
        ::OreUI::Debug::QueryInformation::QueryType,
        ::OreUI::Detail::IdType,
        ::OreUI::ECapabilities,
        ::OreUI::Detail::IQuery*
    );
#endif

#if defined(LL_PLAT_A)
    QueryInformation(
        ::OreUI::Debug::QueryInformation::QueryType const,
        ::OreUI::Detail::IdType const,
        ::OreUI::ECapabilities const,
        ::OreUI::Detail::IQuery*
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    QueryInformation();
    // NOLINTEND
};

} // namespace OreUI::Debug
