#pragma once
#define d_toggle_bind 0x2D /* VK_INSERT */
#include "Memory/memy.h"

namespace overlay
{
	inline uintptr_t module_base;
	inline uintptr_t procID;


	void draw_gui();
	void render();

	inline bool enabled = true;
}
