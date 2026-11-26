#include "linux_app_factory.hpp"

#include "linux_control_settings.hpp"
#include "linux_keyboard.hpp"

using biv::LinuxAppFactory;

LinuxAppFactory::LinuxAppFactory(
	const int map_height,
	const int map_width
) : ConsoleAppFactory(map_height, map_width) {}

biv::OSControlSettings* LinuxAppFactory::create_os_control_settings() {
	if (control_settings == nullptr) {
		control_settings = new biv::LinuxControlSettings(
			map_height, map_width
		);
	}
	return control_settings;
}

biv::KeyBoard* LinuxAppFactory::create_keyboard() {
	if (keyboard == nullptr) {
		keyboard = new biv::LinuxKeyboard();
	}
	return keyboard;
}

std::chrono::milliseconds
LinuxAppFactory::get_frame_delay() const noexcept {
	return std::chrono::milliseconds(50);
}
