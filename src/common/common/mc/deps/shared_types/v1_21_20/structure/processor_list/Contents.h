#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_20/structure/processor_list/Description.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
namespace SharedTypes::v1_21_20::JigsawStructure::Processors { struct BlockIgnore; }
namespace SharedTypes::v1_21_20::JigsawStructure::Processors { struct BlockRules; }
namespace SharedTypes::v1_21_20::JigsawStructure::Processors { struct Capped; }
namespace SharedTypes::v1_21_20::JigsawStructure::Processors { struct ProtectedBlock; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_20::JigsawStructureProcessorList {

struct Contents {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_20::JigsawStructureProcessorList::Description mDescription;
    ::std::vector<::std::variant<
        ::SharedTypes::v1_21_20::JigsawStructure::Processors::BlockRules,
        ::SharedTypes::v1_21_20::JigsawStructure::Processors::ProtectedBlock,
        ::SharedTypes::v1_21_20::JigsawStructure::Processors::BlockIgnore,
        ::SharedTypes::v1_21_20::JigsawStructure::Processors::Capped>>
        mProcessors;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~Contents();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& VERSION();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_20::JigsawStructureProcessorList
