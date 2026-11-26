#include "windows_app_factory.hpp"

#include "windows_control_settings.hpp"
#include "windows_keyboard.hpp"

using biv::WindowsAppFactory;

WindowsAppFactory::WindowsAppFactory(
	const int map_height,
	const int map_width
) : ConsoleAppFactory(map_height, map_width) {}

biv::OSControlSettings* WindowsAppFactory::create_os_control_settings() {
	if (control_settings == nullptr) {
		control_settings = new biv::WindowsControlSettings();
	}
	return control_settings;
}

biv::KeyBoard* WindowsAppFactory::create_keyboard() {
	if (keyboard == nullptr) {
		keyboard = new biv::WindowsKeyBoard();
	}
	return keyboard;
}

std::chrono::milliseconds
WindowsAppFactory::get_frame_delay() const noexcept {
	return std::chrono::milliseconds(10);
}
