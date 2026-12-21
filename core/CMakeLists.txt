               add_library(${PROJECT_NAME} INTERFACE)
target_include_directories(${PROJECT_NAME} INTERFACE ..)
 target_precompile_headers(${PROJECT_NAME} INTERFACE headers.hpp)
   target_compile_features(${PROJECT_NAME} INTERFACE cxx_std_23)