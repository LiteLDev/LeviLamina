#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace mce { class RenderMaterialInfo; }
// clang-format on

namespace mce {

class RenderMaterialGroupBase {
public:
    // RenderMaterialGroupBase inner types define
    using MaterialMap = ::std::unordered_map<::HashedString, ::std::shared_ptr<::mce::RenderMaterialInfo>>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RenderMaterialGroupBase() = default;

    virtual ::std::shared_ptr<::mce::RenderMaterialInfo> getMaterialInfo(::HashedString const& name) = 0;

    virtual void clearMaterial(::HashedString const& name) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RenderMaterialGroupBase() = default;
    // NOLINTEND
};

} // namespace mce
