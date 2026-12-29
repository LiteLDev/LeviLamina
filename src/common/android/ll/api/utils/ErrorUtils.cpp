#include "ll/api/utils/ErrorUtils.h"

#include <cerrno>
#include <cstdlib>
#include <cxxabi.h>
#include <dlfcn.h>
#include <exception>
#include <filesystem>
#include <memory>

#include "ll/api/utils/StringUtils.h"

#include "fmt/format.h"

namespace ll::inline utils::error_utils {

std::system_error getLastSystemError() noexcept { return std::system_error(errno, std::system_category()); }

static std::string currentExceptionHeader() {
    auto* type = abi::__cxa_current_exception_type();
    if (!type) return "C++ Exception: unknown type, from <unknown module>:\n";
    std::unique_ptr<char, decltype(&std::free)> demangled{
        abi::__cxa_demangle(type->name(), nullptr, nullptr, nullptr),
        std::free
    };
    std::string name = demangled ? demangled.get() : type->name();
    string_utils::replaceAll(name, "std::__ndk1::", "std::");

    Dl_info info{};
    auto    module = dladdr(type, &info) && info.dli_fname ? std::filesystem::path(info.dli_fname).stem().string()
                                                           : "unknown module";
    return fmt::format("C++ Exception: {}, from <{}>:\n", name, module);
}

std::string makeExceptionString(std::exception_ptr ptr) noexcept try {
    if (!ptr) return "bad exception, can't make exception string";
    try {
        std::rethrow_exception(ptr);
    } catch (std::exception const& error) {
        auto result = currentExceptionHeader();
        if (auto* systemError = dynamic_cast<std::system_error const*>(&error)) {
            auto const& code  = systemError->code();
            result           += fmt::format("[0x{:08X}:{}] ", static_cast<uint>(code.value()), code.category().name());
        }
        result += string_utils::tou8str(error.what());
        if (auto* nested = dynamic_cast<std::nested_exception const*>(&error); nested && nested->nested_ptr()) {
            result += ",\nwith: " + makeExceptionString(nested->nested_ptr());
        }
        return result;
    } catch (std::string const& error) {
        return currentExceptionHeader() + string_utils::tou8str(error);
    } catch (char const* error) {
        return currentExceptionHeader() + (error ? string_utils::tou8str(error) : "unknown exception");
    } catch (...) {
        return currentExceptionHeader() + "unknown exception";
    }
} catch (...) {
    return "unknown error when make exception string";
}

} // namespace ll::inline utils::error_utils
