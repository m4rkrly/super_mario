#pragma once

#include "app_factory.hpp"

namespace biv {
	class ConsoleAppFactory : public AppFactory {
		protected:
			OSControlSettings* control_settings = nullptr;
			KeyBoard* keyboard = nullptr;
			UIFactory* ui_factory = nullptr;

		public:
			ConsoleAppFactory(const int map_height, const int map_width);
			~ConsoleAppFactory() override;

			void create_app(int& argc, char** argv) override;
			UIFactory* create_ui_factory(Game* game) override;
			GameMap* create_game_map() override;

			void process_events() override;
	};
}
