cd ~/git/ACTS
mkdir -p ./ build
cd ./build
# The build uses the -D...=ON/OFF of the prievious attempt. So turn OFF explicitly!!  
cmake --preset=gitlab-ci-lcg .. -DACTS_BUILD_ODD=ON -DACTS_BUILD_EXAMPLES_PYTHON_BINDINGS=ON -DACTS_BUILD_DOCS=ON \
  -DACTS_BUILD_UNITTESTS=OFF -DACTS_BUILD_FATRAS=ON -DACTS_BUILD_PLUGIN_JSON=OFF -DACTS_BUILD_PLUGIN_DD4HEP=ON
# Now do the make:
cmake --build . -- -j 7
# Not needed? cmake --build . -t ActsPythonBindings -- -j 7
# Only for documentation: cmake --build . --target docs -- -j 7

