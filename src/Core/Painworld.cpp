#include <DynamicOutput/DynamicOutput.hpp>
#include <Mod/CppUserModBase.hpp>


using namespace RC;

namespace Painworld {
class Mod final : public CppUserModBase {
public:
  Mod() {
    ModName = STR("Painworld");
    ModVersion = STR("0.0.1");
    ModDescription = STR("Palworld progression overhaul");
    ModAuthors = STR("m0rtyyyys");

    Output::send<LogLevel::Verbose>(
        STR("[Painworld] Mod loaded successfully!\n"));
  }

  ~Mod() override = default;
};
} // namespace Painworld

extern "C" {
__declspec(dllexport) RC::CppUserModBase *start_mod() {
  return new Painworld::Mod();
}

__declspec(dllexport) void uninstall_mod(RC::CppUserModBase *mod) {
  delete mod;
}
}
