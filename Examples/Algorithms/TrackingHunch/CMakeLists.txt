acts_add_library(
    ExamplesTrackingHunch
    src/TrackingHunchAlgorithm.cpp
)
target_include_directories(
    ActsExamplesTrackingHunch
    PUBLIC $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
)
target_link_libraries(ActsExamplesTrackingHunch PUBLIC Acts::ExamplesFramework)

acts_compile_headers(ExamplesTrackingHunch GLOB "include/**/*.hpp")
