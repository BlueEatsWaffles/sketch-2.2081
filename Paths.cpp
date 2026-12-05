#include "Paths.hpp"

#include <Geode/Geode.hpp>

using namespace geode::prelude;

// Geode 5 (GD 2.2081) already hands out std::filesystem paths.
namespace paths {

std::filesystem::path save() { return Mod::get()->getSaveDir(); }
std::filesystem::path game() { return dirs::getGameDir(); }
std::filesystem::path gdSave() { return dirs::getSaveDir(); }
std::filesystem::path modsSave() { return dirs::getModsSaveDir(); }
std::filesystem::path modsConfig() { return dirs::getModConfigDir(); }
std::filesystem::path package() { return Mod::get()->getPackagePath(); }

}  // namespace paths
