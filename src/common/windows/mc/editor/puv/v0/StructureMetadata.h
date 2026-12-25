#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
namespace Puv { class Input; }
namespace Puv { class Logger; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Structures::PUVLoader::v0 {

struct StructureMetadata {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk8f748a;
    ::ll::UntypedStorage<8, 48> mUnk2a104f;
    ::ll::UntypedStorage<8, 32> mUnk230fc3;
    ::ll::UntypedStorage<8, 24> mUnk65f368;
    ::ll::UntypedStorage<8, 32> mUnkb3c156;
    ::ll::UntypedStorage<8, 32> mUnkef50aa;
    ::ll::UntypedStorage<8, 32> mUnkf45248;
    ::ll::UntypedStorage<8, 32> mUnk411788;
    ::ll::UntypedStorage<8, 32> mUnk5f52fc;
    ::ll::UntypedStorage<1, 1>  mUnk1106dc;
    ::ll::UntypedStorage<4, 12> mUnk3d5855;
    ::ll::UntypedStorage<4, 12> mUnk6b040c;
    ::ll::UntypedStorage<4, 16> mUnk7b872a;
    ::ll::UntypedStorage<4, 16> mUnkb6eb4e;
    ::ll::UntypedStorage<4, 4>  mUnkc69152;
    ::ll::UntypedStorage<1, 1>  mUnkf641d5;
    ::ll::UntypedStorage<4, 4>  mUnkb7e3ad;
    ::ll::UntypedStorage<4, 4>  mUnkc523d5;
    ::ll::UntypedStorage<4, 4>  mUnkc76df6;
    ::ll::UntypedStorage<8, 40> mUnk4e44ff;
    ::ll::UntypedStorage<8, 40> mUnk1a7286;
    ::ll::UntypedStorage<8, 40> mUnke1a308;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~StructureMetadata();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureMetadata& operator=(StructureMetadata const&);
    StructureMetadata();
    StructureMetadata(StructureMetadata const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static ::Editor::Structures::PUVLoader::v0::StructureMetadata
    parseLegacy(::Puv::Input const& input, ::Puv::Logger& logger, ::gsl::not_null<::cereal::ReflectionCtx const*> ctx);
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

} // namespace Editor::Structures::PUVLoader::v0
