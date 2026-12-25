#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::texturestreaming {

struct UniqueTextureIdentity
: public ::type_safe::strong_typedef<::dragon::texturestreaming::UniqueTextureIdentity, uint64>,
  public ::type_safe::strong_typedef_op::equality_comparison<::dragon::texturestreaming::UniqueTextureIdentity>,
  public ::type_safe::strong_typedef_op::relational_comparison<::dragon::texturestreaming::UniqueTextureIdentity> {};

} // namespace dragon::texturestreaming
