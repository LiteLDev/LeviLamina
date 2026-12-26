#pragma once

#include "ll/content/client/ModSetting.h"
#include "ll/content/client/input/InputAction.h"
#include "ll/content/core/registry/RegistryList.h"

namespace ll::content::core {

using SideRegistries = RegistryList<client::InputContext, client::InputAction, client::ModSetting>;

} // namespace ll::content::core
