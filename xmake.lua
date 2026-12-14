add_rules("mode.debug", "mode.release")

add_repositories("liteldev-repo https://github.com/LiteLDev/xmake-repo.git")

if not has_config("vs_runtime") and is_config("plat", "windows") then
    set_runtimes("MD")
end

add_requires("entt v3.15.0")
add_requires("gsl v4.2.0")
add_requires("glm 1.0.1")
add_requires("fmt 11")
add_requires("leveldb 1.23")
add_requires("type_safe v0.2.4")
add_requires("expected-lite v0.6.3")
add_requires("rapidjson v1.1.0")
add_requires("concurrentqueue v1.0.4")
add_requires("stb 2025.03.14")

option("target_type")
    set_default("server")
    set_showmenu(true)
    set_values("server", "client")
option_end()

local side     = get_config("target_type")
local platform = get_config("plat")

local function source_roots(base)
    local roots = {}
    for _, side_dir in ipairs({"common", side}) do
        for _, platform_dir in ipairs({"common", platform}) do
            local root = base .. "/" .. side_dir .. "/" .. platform_dir
            if os.isdir(root) then
                table.insert(roots, root)
            end
        end
    end
    return roots
end

target("header")
    set_kind("shared")
    set_languages("c++20")
    set_symbols("debug")
    set_exceptions("none")
    for _, root in ipairs(source_roots("src")) do
        add_headerfiles(root .. "/(**.h)")
        add_includedirs(root)
    end
    if is_config("plat", "windows") then
        add_cxflags("/utf-8", "/permissive-", "/EHa", "/W0")
        add_defines("UNICODE", "WIN32_LEAN_AND_MEAN", "_AMD64_", "NOMINMAX", "_CRT_SECURE_NO_WARNINGS")
    end
    if is_config("target_type", "server") then
        if is_config("plat", "android") then
            error("Android platform has no server")
        else
            add_defines("LL_PLAT_S")
        end
    else
        if is_config("plat", "android") then
            add_defines("LL_PLAT_A")
        else
            add_defines("LL_PLAT_C")
        end
    end
    if is_config("plat", "windows") then
        add_shflags("/DELAYLOAD:bedrock_server.dll")
    end
    add_packages("gsl", "fmt", "entt", "leveldb", "type_safe", "rapidjson", "glm", "expected-lite", "concurrentqueue", "stb")
    on_load(function (target)
        local headers = ""
        for _, root in ipairs(source_roots("src")) do
            for _, x in ipairs(os.files(root .. "/**.h")) do
                headers = headers .. "#include \"" .. path.relative(x, root) .. "\"\n"
            end
        end
        local file = path.join(target:autogendir(), "include_all.cpp")
        if not os.isfile(file) or io.readfile(file) ~= headers then
            io.writefile(file, headers)
        end
        target:add("files", file)
    end)
