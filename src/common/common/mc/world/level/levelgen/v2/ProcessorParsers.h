#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
namespace SharedTypes::v1_20_60 { struct BlockSpecifier; }
#if !defined(LL_PLAT_A)
namespace SharedTypes::v1_21_20::JigsawStructure::ProcessorRule { struct AlwaysTrueBlock; }
namespace SharedTypes::v1_21_20::JigsawStructure::ProcessorRule { struct BlockMatch; }
namespace SharedTypes::v1_21_20::JigsawStructure::ProcessorRule { struct BlockStateMatch; }
namespace SharedTypes::v1_21_20::JigsawStructure::ProcessorRule { struct RandomBlockMatch; }
namespace SharedTypes::v1_21_20::JigsawStructure::ProcessorRule { struct RandomBlockStateMatch; }
namespace SharedTypes::v1_21_20::JigsawStructure::ProcessorRule { struct TagMatch; }
#endif
namespace SharedTypes::v1_21_20::JigsawStructure::Processors { struct BlockRules; }
namespace br::worldgen { struct StructureProcessor; }
#if !defined(LL_PLAT_A)
namespace br::worldgen::processors::BlockRules { struct Test; }
#endif
// clang-format on

namespace ProcessorParsers {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::Block const* processBlockName(::std::string const& blockName);

MCNAPI ::Block const* processBlockSpecifier(::SharedTypes::v1_20_60::BlockSpecifier const& blockSpecifier);

MCNAPI ::std::optional<::br::worldgen::processors::BlockRules::Test> toBlockTest(
    ::std::variant<
        ::SharedTypes::v1_21_20::JigsawStructure::ProcessorRule::AlwaysTrueBlock,
        ::SharedTypes::v1_21_20::JigsawStructure::ProcessorRule::BlockMatch,
        ::SharedTypes::v1_21_20::JigsawStructure::ProcessorRule::RandomBlockMatch,
        ::SharedTypes::v1_21_20::JigsawStructure::ProcessorRule::TagMatch,
        ::SharedTypes::v1_21_20::JigsawStructure::ProcessorRule::BlockStateMatch,
        ::SharedTypes::v1_21_20::JigsawStructure::ProcessorRule::RandomBlockStateMatch> const& rule
);

MCNAPI ::gsl::not_null<::std::shared_ptr<::br::worldgen::StructureProcessor>>
toProcessor(::SharedTypes::v1_21_20::JigsawStructure::Processors::BlockRules const& processor);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::Block const* processBlockName(::std::string const& blockName);

MCNAPI ::Block const* processBlockSpecifier(::SharedTypes::v1_20_60::BlockSpecifier const& blockSpecifier);

MCNAPI ::gsl::not_null<::std::shared_ptr<::br::worldgen::StructureProcessor>>
toProcessor(::SharedTypes::v1_21_20::JigsawStructure::Processors::BlockRules const& processor);
#endif
// NOLINTEND

} // namespace ProcessorParsers
