#include "Acts/Utilities/Logger.hpp"
#include "ActsExamples/TrackingHunch/TrackingHunchAlgorithm.hpp"
#include "ActsPython/Utilities/Macros.hpp"

#include <memory>

#include <pybind11/pybind11.h>

using namespace ActsExamples;
using namespace Acts;

namespace ActsPython {

void addTrackingHunch(pybind11::module& mex) {
  ACTS_PYTHON_DECLARE_ALGORITHM(TrackingHunchAlgorithm, mex, "TrackingHunchAlgorithm", toPrint);
}

}  // namespace ActsPython
