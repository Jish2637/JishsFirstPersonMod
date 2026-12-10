#pragma once
#include "native_211.h"
namespace jishsfirstpersonmod::embedded211 {
inline constexpr native211::Entry draw{"draw",0x112f4f0,"488bc44889582055565741564157488d68a14881ec000100000f2970c80f2978"};
inline constexpr native211::Entry skater_page{"skater_page",0x11303d0,"4c8bdc49895b205556574883ec60488b059b5ec1004833c4488944245048c744"};
inline constexpr native211::Entry begin_card{"begin_card",0x10aa3a0,"488bc4555356574154415541564157488da828ffffff4881ec980100000f2970"};
inline constexpr native211::Entry end_card{"end_card",0x10b08f0,"48895c241048896c241856574154415641574881ec800000000f297424700f29"};
inline constexpr native211::Entry field{"field",0x10b1770,"48895c24084889742410574883ec700f29742460488d1d9a6a65000f297c2450"};
inline constexpr native211::Entry note{"note",0x10b4030,"40534883ec20488bd9ba96989eff33c9e8eb9533000f57c0e8a398330033d248"};
inline constexpr native211::Entry slider_float{"slider_float",0x10b7b00,"488bc4535556574154415641574881ecc00000000f2970b80f2978a8440f2940"};
inline constexpr native211::Entry toggle_row{"toggle_row",0x10b84c0,"4c8bdc554157498dabd8feffff4881ec18020000488b05a5ddc8004833c44889"};
inline constexpr native211::Entry context_getter{"context",0x13e1b50,"488b0501cac500c3"};
inline constexpr native211::Entry mem_alloc{"mem_alloc",0x13e69f0,"40534883ec20488b05fb899500488bd9488b15597bc500ffd04c8b0d487bc500"};
inline constexpr native211::Entry mem_free{"mem_free",0x13e6aa0,"4c8bc94885c9746d4c8b05a97ac5004d85c07461490fbf90c0270000498d88c4"};
inline constexpr native211::Entry entries[]{draw,skater_page,begin_card,end_card,field,note,slider_float,toggle_row,context_getter,mem_alloc,mem_free};
inline constexpr std::uintptr_t context_slot=0x203e558,alloc_slot=0x1d3f3f8,free_slot=0x1d3f400,userdata_slot=0x203e560;
inline constexpr std::size_t state_context=4040,state_menu=30416,state_window=736,menu_page=0,menu_tab=1884;
}
