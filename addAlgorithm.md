# Brief how-to add a new algorithm
1. Create your algorithm:
    1. Choose a name for your work `<myproj>`, e.g. MyHelloWorld
    2. Create a directory: `${ACTS_SOURCE_DIR}/Examples/Algorithms/<myproj>`
    3. Create directories `include, include/ActsExamples, include/ActsExamples/<myproj>, src` in it
    4. Create your class definition file `include/ActsExamples/<myproj>/<myproj>Algorithm.hpp` and fill it; see e.g. the
       `HelloWorldAlgorithm.hpp` example. Call your class `<myproj>Algorithm`.
    5. Create your algorithm in `src/<myproj>Algorithm.cpp`
    6. Create a `CMakeLists.txt` file in `${ACTS_SOURCE_DIR}/Examples/Algorithms/<myproj>` similar to 
       `${ACTS_SOURCE_DIR}/Examples/Algorithms/HelloWorld/CMakeLists.txt`
2. Add the python interface:
    1. Create a file `/home/hessey/git/ACTS/Python/Examples/src/TrackingHunch.cpp` and add your python interface code, similar 
       to the HelloWorld.cpp code in the same directory.
    2. Add your project to `Python/Examples/CMakeLists.txt`
    3. Add your python interface in `Python/Examples/src/ExamplesModuleEntry.cpp` in two places: add a forward declaration 
       and a call to the function.
3. Build your code in your build directory, with `cmake --build . -- -j 7`

# Your code

Your algorithm must inherit from IAlgorithm.

## Passing parameters

You almost certainly want parameters to control how it behaves. Put the parameters in a struct, usually called Config, inside 
your algorithm class. Pass a reference to the struct to your constructor. On construction, store the struct in a member 
variable typically called m_cfg.

Create a config() method which returns the Config stored in m_cfg. This is needed by the Python binding. With that, you can use 
the ACTS_PYTHON_DECLARE_ALGORITHM macro in the Python binding source.



Nigel Hessey May 2026
