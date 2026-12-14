#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/http/DEL.h"
#include "mc/deps/core/http/GET.h"
#include "mc/deps/core/http/HEAD.h"
#include "mc/deps/core/http/PATCH.h"
#include "mc/deps/core/http/POST.h"
#include "mc/deps/core/http/PUT.h"

namespace Bedrock::Http {

class Method : public ::std::variant<
                   ::Bedrock::Http::MethodType::POST,
                   ::Bedrock::Http::MethodType::PUT,
                   ::Bedrock::Http::MethodType::GET,
                   ::Bedrock::Http::MethodType::DEL,
                   ::Bedrock::Http::MethodType::HEAD,
                   ::Bedrock::Http::MethodType::PATCH> {};

} // namespace Bedrock::Http
