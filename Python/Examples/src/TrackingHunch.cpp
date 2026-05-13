#include "Acts/Utilities/Logger.hpp"
#include "ActsExamples/TrackingHunch/TrackingHunchAlgorithm.hpp"
#include "ActsPython/Utilities/Macros.hpp"

#include <memory>

#include <pybind11/pybind11.h>
#include <pybind11/stl.h>

namespace py = pybind11;

using namespace ActsExamples;
using namespace Acts;

namespace ActsPython {

void addTrackingHunch(py::module& mex) {
  py::class_<TrackingHunchAlgorithm, IAlgorithm,
             std::shared_ptr<TrackingHunchAlgorithm>>(mex, "TrackingHunchAlgorithm")
      .def(py::init([](Logging::Level level) {
             return std::make_shared<TrackingHunchAlgorithm>(
                 getDefaultLogger("TrackingHunchAlgorithm", level));
           }),
           py::arg("level"))
      .def(py::init([](std::unique_ptr<const Logger> logger) {
             return std::make_shared<TrackingHunchAlgorithm>(std::move(logger));
           }),
           py::arg("logger"));
}

}  // namespace ActsPython
