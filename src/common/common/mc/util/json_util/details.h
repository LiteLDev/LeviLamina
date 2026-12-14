#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
namespace JsonUtil::details { struct BlockReference; }
#if defined(LL_PLAT_A)
namespace JsonUtil::details { struct ChanceInfoIntermediate; }
#endif
// clang-format on

namespace JsonUtil::details {

// functions
// NOLINTBEGIN
MCNAPI ::Block const* _getBlockDefaultState(::std::string const& blockTypeName);

MCNAPI ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::JsonUtil::details::BlockReference>>
_getOrMakeBlockReferenceSchema();

#if defined(LL_PLAT_A)
MCNAPI ::std::shared_ptr<
    ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::JsonUtil::details::ChanceInfoIntermediate>>
_getChanceInformationSchema();
#endif
// NOLINTEND

} // namespace JsonUtil::details
