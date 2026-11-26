#include "console_app_factory.hpp"

#include "console_ui_factory.hpp"

using biv::ConsoleAppFactory;

ConsoleAppFactory::ConsoleAppFactory(
	const int map_height,
	const int map_width
) : AppFactory(map_height, map_width) {}

ConsoleAppFactory::~ConsoleAppFactory() {
	delete ui_factory;
	ui_factory = nullptr;

	delete keyboard;
	keyboard = nullptr;

	delete control_settings;
	control_settings = nullptr;
}

void ConsoleAppFactory::create_app(int& argc, char** argv) {
	(void) argc;
	(void) argv;
}

biv::UIFactory* ConsoleAppFactory::create_ui_factory(Game* game) {
	if (ui_factory == nullptr) {
		ui_factory = new ConsoleUIFactory(game);
	}
	return ui_factory;
}

biv::GameMap* ConsoleAppFactory::create_game_map() {
	if (ui_factory == nullptr) {
		return nullptr;
	}
	return ui_factory->get_game_map(map_height, map_width);
}

void ConsoleAppFactory::process_events() {}
