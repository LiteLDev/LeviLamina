#include "ll/core/io/Output.h"

#include <algorithm>
#include <android/log.h>
#include <string_view>
#include <utility>

namespace ll::io {

void defaultOutputImpl(std::string_view str, LogLevel level) {
    static constexpr android_LogPriority Priorities[] = {
        ANDROID_LOG_FATAL,
        ANDROID_LOG_ERROR,
        ANDROID_LOG_WARN,
        ANDROID_LOG_INFO,
        ANDROID_LOG_DEBUG,
        ANDROID_LOG_VERBOSE,
    };
    constexpr size_t MaxChunkSize = 4000;

    if (level == LogLevel::Off) return;
    auto priority = Priorities[std::to_underlying(level)];
    char buffer[MaxChunkSize + 1];
    while (!str.empty()) {
        auto size = std::min(str.size(), MaxChunkSize);
        while (size < str.size() && size > MaxChunkSize - 3 && (str[size] & 0xC0) == 0x80) --size;

        auto* end = std::remove_copy(str.begin(), str.begin() + size, buffer, '\0');
        *end      = '\0';
        __android_log_write(priority, "LeviLamina", buffer);
        str.remove_prefix(size);
    }
}

} // namespace ll::io
