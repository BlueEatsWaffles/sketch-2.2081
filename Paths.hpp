#pragma once
#include <filesystem>

// ---------------------------------------------------------------------------
//  Folders, as normal C++ paths (the same code works on the GD 2.2091 version,
//  where Geode 6 hands out its own path type).
// ---------------------------------------------------------------------------
namespace paths {

std::filesystem::path save();        // sketch's own save folder (config.txt, macros, renders...)
std::filesystem::path game();        // the Geometry Dash folder (where GeometryDash.exe is)
std::filesystem::path gdSave();      // AppData\Local\GeometryDash
std::filesystem::path modsSave();    // every Geode mod's save folder
std::filesystem::path modsConfig();  // every Geode mod's config folder
std::filesystem::path package();     // sketch's own .geode file (in geode/mods)

}  // namespace paths
