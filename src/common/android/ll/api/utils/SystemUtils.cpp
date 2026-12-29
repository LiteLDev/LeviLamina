#include "ll/api/utils/SystemUtils.h"

#include <chrono>
#include <cstdlib>
#include <dlfcn.h>
#include <link.h>
#include <string_view>
#include <sys/system_properties.h>
#include <unistd.h>

#include "ll/api/base/Containers.h"

namespace ll::inline utils::sys_utils {

HandleT getModuleHandle(void* addr) {
    Dl_info info{};
    return dladdr(addr, &info) ? info.dli_fbase : nullptr;
}

std::optional<std::filesystem::path> getModulePath(HandleT handle, HandleT process) {
    Dl_info info{};
    if (!process && dladdr(handle ? handle : getCurrentModuleHandle(), &info) && info.dli_fname) {
        return info.dli_fname;
    }
    return std::nullopt;
}

std::string getModuleFileName(HandleT handle, HandleT process) {
    return getModulePath(handle, process)
        .transform([](auto const& path) { return path.stem().string(); })
        .value_or("unknown module");
}

struct ModuleInfo {
    std::string_view     name;
    HandleT              lib;
    HandleT              base{};
    std::span<std::byte> code;
};

static ModuleInfo findModule(std::string_view name, HandleT lib = nullptr) {
    ModuleInfo result{name, lib};
    dl_iterate_phdr(
        [](dl_phdr_info* info, size_t, void* data) {
            auto&            module = *static_cast<ModuleInfo*>(data);
            std::string_view path   = info->dlpi_name;
            if (!module.name.empty() && path != module.name && path.substr(path.rfind('/') + 1) != module.name) {
                return 0;
            }
            if (module.lib && path != module.name) {
                auto* handle = dlopen(info->dlpi_name, RTLD_NOW | RTLD_NOLOAD);
                if (!handle) return 0;
                dlclose(handle);
                if (handle != module.lib) return 0;
            }
            if (module.lib) {
                Dl_info image{};
                dladdr(info->dlpi_phdr, &image);
                module.base = image.dli_fbase;
                return path == module.name ? 0 : 1;
            }
            for (auto const& header : std::span{info->dlpi_phdr, info->dlpi_phnum}) {
                if (header.p_type == PT_LOAD && (header.p_flags & (PF_R | PF_X)) == (PF_R | PF_X)) {
                    module.code = {reinterpret_cast<std::byte*>(info->dlpi_addr + header.p_vaddr), header.p_memsz};
                    break;
                }
            }
            return 1;
        },
        &result
    );
    return result;
}

std::span<std::byte> getImageRange(std::string_view name) {
    return findModule(name.empty() ? "libminecraftpe.so" : name).code;
}

std::string getSystemLocaleCode() {
    char value[PROP_VALUE_MAX]{};
    if (!__system_property_get("persist.sys.locale", value)) {
        __system_property_get("ro.product.locale", value);
    }
    return value;
}

std::string const& getSystemName() {
    static std::string const name{"Android"};
    return name;
}

data::Version getSystemVersion() {
    char value[PROP_VALUE_MAX]{};
    __system_property_get("ro.build.version.release", value);
    data::Version version{0, 0, 0};
    std::sscanf(value, "%hu.%hu.%hu", &version.major, &version.minor, &version.patch);
    return version;
}

data::TmWithMs getLocalTime() {
    using namespace std::chrono;
    auto           now  = system_clock::now();
    auto           sec  = floor<seconds>(now);
    auto           time = system_clock::to_time_t(sec);
    data::TmWithMs result{};
    localtime_r(&time, &result);
    result.ms = static_cast<ushort>(duration_cast<milliseconds>(now - sec).count());
    return result;
}

std::string getEnvironmentVariable(std::string_view name) {
    auto* value = std::getenv(std::string(name).c_str());
    return value ? value : "";
}

bool setEnvironmentVariable(std::string_view name, std::string_view value) {
    return setenv(std::string(name).c_str(), std::string(value).c_str(), 1) == 0;
}

bool addOrSetEnvironmentVariable(std::string_view name, std::string_view value) {
    auto old = getEnvironmentVariable(name);
    if (!old.empty()) old += ':';
    return setEnvironmentVariable(name, old.append(value));
}

bool isStdoutSupportAnsi() { return isatty(STDOUT_FILENO); }

bool isWine() { return false; }

static std::optional<std::system_error>
openLibrary(HandleT& lib, std::filesystem::path const& path, SmallDenseSet<std::string>& dependencies) {
    lib = dlopen(path.c_str(), RTLD_NOW | RTLD_LOCAL);
    if (lib) return {};

    constexpr std::string_view Prefix  = "dlopen failed: library \"";
    std::string_view           message = dlerror();
    auto                       end     = message.find("\" not found");
    if (!message.starts_with(Prefix) || end == std::string_view::npos) {
        return std::system_error(std::make_error_code(std::errc::executable_format_error), message.data());
    }

    std::filesystem::path name = message.substr(Prefix.size(), end - Prefix.size());
    if (!path.has_parent_path() || name.has_parent_path() || !dependencies.insert(name.native()).second) {
        return std::system_error(std::make_error_code(std::errc::no_such_file_or_directory), message.data());
    }

    HandleT dependency;
    if (auto error = openLibrary(dependency, path.parent_path() / name, dependencies)) return error;
    auto error = openLibrary(lib, path, dependencies);
    dlclose(dependency);
    return error;
}

std::optional<std::system_error> DynamicLibrary::load(std::filesystem::path const& path) noexcept {
    if (lib) {
        return std::system_error(std::make_error_code(std::errc::device_or_resource_busy));
    }
    SmallDenseSet<std::string> dependencies;
    if (auto error = openLibrary(lib, path, dependencies)) return error;

    auto name = path.has_parent_path() ? normalizePath(path) : path;
    base      = findModule(name.native(), lib).base;
    if (!base) {
        base = findModule({}, lib).base;
    }
    if (!base) {
        free();
        return std::system_error(std::make_error_code(std::errc::bad_address), path.string());
    }
    return {};
}

std::optional<std::system_error> DynamicLibrary::free() noexcept {
    if (lib && dlclose(lib) != 0) {
        return std::system_error(std::make_error_code(std::errc::io_error), dlerror());
    }
    lib  = nullptr;
    base = nullptr;
    return {};
}

void* DynamicLibrary::getAddress(char const* name) noexcept {
    auto* address = lib ? dlsym(lib, name) : nullptr;
    return address && getModuleHandle(address) == base ? address : nullptr;
}

} // namespace ll::inline utils::sys_utils
