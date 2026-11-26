#pragma once

#include "console_app_factory.hpp"

namespace biv {
	class WindowsAppFactory : public ConsoleAppFactory {
		public:
			WindowsAppFactory(const int map_height, const int map_width);

			OSControlSettings* create_os_control_settings() override;
			KeyBoard* create_keyboard() override;

			std::chrono::milliseconds get_frame_delay() const noexcept override;
	};
}
