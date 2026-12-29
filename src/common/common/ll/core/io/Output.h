#pragma once

#include <string>

#include "ll/api/io/LogLevel.h"

namespace ll::io {

void defaultOutput(std::string str, LogLevel level = LogLevel::Info);

} // namespace ll::io
