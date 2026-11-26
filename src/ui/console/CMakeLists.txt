target_sources(${PROJECT_NAME}
	PRIVATE
		console_app_factory.cpp
		console_game_map.cpp
		console_ui_factory.cpp
		console_ui_obj_rect_adapter.cpp
)

if(GAME_TYPE STREQUAL "WindowsConsole")
	target_sources(${PROJECT_NAME}
		PRIVATE
			windows_app_factory.cpp
	)
elseif(GAME_TYPE STREQUAL "LinuxConsole")
	target_sources(${PROJECT_NAME}
		PRIVATE
			linux_app_factory.cpp
	)
endif()

target_include_directories(${PROJECT_NAME} PRIVATE
        "${CMAKE_CURRENT_SOURCE_DIR}"
)

add_subdirectory(ui_objects)
