target_compile_definitions(${PROJECT_NAME} INTERFACE NOMINMAX WIN32_LEAN_AND_MEAN)
     target_link_libraries(${PROJECT_NAME} INTERFACE opengl32)