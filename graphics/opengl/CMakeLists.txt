target_compile_definitions(${PROJECT_NAME} INTERFACE WIN32_LEAN_AND_MEAN NOMINMAX)
     target_link_libraries(${PROJECT_NAME} INTERFACE opengl32)