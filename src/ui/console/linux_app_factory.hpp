#pragma once

#include "console_app_factory.hpp"

namespace biv {
	class LinuxAppFactory : public ConsoleAppFactory {
		public:
			LinuxAppFactory(const int map_height, const int map_width);

			OSControlSettings* create_os_control_settings() override;
			KeyBoard* create_keyboard() override;

			std::chrono::milliseconds get_frame_delay() const noexcept override;
	};
}
