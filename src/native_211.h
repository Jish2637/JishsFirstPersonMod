#pragma once
#include <cstdint>
#include <cstring>
#include <atomic>
#include <string_view>
namespace jishsfirstpersonmod::native211 {
struct Entry { const char* role; std::uintptr_t rva; std::string_view prefix; };
inline constexpr Entry status{"status",0x1030280,"4885c90f849c000000574883ec30488bf948895c2440e895f8ffff488bc8488b"};
inline constexpr Entry getter{"getter",0x102fb30,"4883ec288b0d3652010165488b042558000000ba74060100488b04c88b040239"};
inline constexpr Entry ctor{"ctor",0x102c560,"48895c24104889742418574883ec40488bf948894c243033f60f57c00f114118"};
inline constexpr Entry lock{"lock",0x1616534,"33d2e949000000cc4883ec38488d54242048c744242000000000c74424280000"};
inline constexpr Entry unlock{"unlock",0x1616560,"4883ec2883694c017511c74148ffffffff4883c110ff159dd60e0033c04883c4"};
inline constexpr Entry fov{"fov",0xdde1c0,"40534883ec300f297424200f28f1488bd90f28c1e8079484006685c07f3cf30f"};
inline constexpr Entry sampler{"sampler",0xddf970,"488bc4488958085556574154415541564157488da868fdffff4881ec60030000"};
inline constexpr Entry source_init{"source_init",0xdcfe60,"48895c2408574883ec20488bf9ff15153993008bd8894424388b15f14e270165"};
inline constexpr Entry read{"read",0x99e530,"488bc4488958084889701848897820554154415541564157488da838f6ffff48"};
inline constexpr Entry queue{"queue",0x99dfb0,"48895c240848896c2410488974241848897c24204154415641574881ec800000"};
inline constexpr Entry console{"console",0x99dc90,"48895c24085556574154415541564157488d6c24d94881ecd0000000488b05cd"};
inline constexpr Entry party_getter{"party_getter",0xb1d6c0,"4883ec288b0da676520165488b042558000000ba74060100488b04c88b040239"};
inline constexpr Entry remote_getter{"remote_getter",0xaf2060,"48895c2410574883ec208b0d002d550165488b042558000000488b3cc8b87406"};
inline constexpr Entry render{"render",0xaf2250,"48895c240848896c2410565741564883ec204c8bf2488bf1e8630500004c8b40"};
inline constexpr Entry controller{"controller",0x10373b0,"4885c90f84520200004c8bdc5541564883ec78488b05b6eed0004833c4488944"};
inline constexpr Entry gamepad{"gamepad",0x1034fe0,"48895c2408488974241048897c2418554154415541564157488d6c24c94881ec"};
inline constexpr Entry hid{"hid",0x1044910,"48895c24085556574154415541564157488d6c24d94881ec900000008bf2488b"};
inline constexpr Entry lock_impl{"lock_impl",0x1616584,"48895c241048896c24184889742420574883ec40488b05e1fc72004833c44889"};
inline constexpr Entry entries[]{lock_impl,status,getter,ctor,lock,unlock,fov,sampler,source_init,read,queue,console,party_getter,remote_getter,render,controller,gamepad,hid};
inline constexpr std::size_t debug_revision_offset=26288;
inline void refresh_debug(void* model) {
    const std::uint64_t fresh=0;
    std::memcpy(static_cast<std::byte*>(model)+debug_revision_offset,&fresh,sizeof(fresh));
}
inline constexpr bool panel_controller_navigation=false;
inline bool capture_controller(bool raw,bool recording) { return !raw && recording; }
struct RecordingCapture {
    std::atomic<bool> releasing{};
    bool consume(bool raw,bool recording,bool held) {
        if(raw) return false;
        if(recording) {releasing=true;return true;}
        if(releasing.load() && held) return true;
        releasing=false;return false;
    }
};
}
