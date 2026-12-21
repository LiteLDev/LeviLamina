#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/schema/DescriptionConfig.h"
#include "mc/deps/core/file/Path.h"

// auto generated forward declare list
// clang-format off
namespace Core { class PathView; }
namespace cereal { struct ReflectionCtx; }
#if defined(LL_PLAT_S)
struct JSONSchemaProperty;
#endif
// clang-format on

namespace SharedTypes {

class JSONSchemaDumper {
public:
    // JSONSchemaDumper inner types define
    using DumpCallback = ::std::function<void(::Core::PathView const&, ::std::string_view)>;

public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::cereal::ReflectionCtx const*> mCerealContext;
    ::Core::Path                                    mBaseFolder;
    ::cereal::DescriptionConfig                     mDescriptionConfig;
    ::std::string                                   mMinecraftVersion;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI ~JSONSchemaDumper();

    MCNAPI void dump(::std::function<void(::Core::PathView const&, ::std::string_view)> func);

    MCNAPI ::SharedTypes::JSONSchemaDumper& minecraftVersion(::std::string version);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JSONSchemaDumper(::cereal::ReflectionCtx const&, ::Core::Path);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JSONSchemaDumper();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI static ::Core::Path buildSchemaOutputPath(::Core::PathView baseFolder, ::JSONSchemaProperty const& property);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes
