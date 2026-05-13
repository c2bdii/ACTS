#include "ActsExamples/TrackingHunch/TrackingHunchAlgorithm.hpp"

namespace ActsExamples {

TrackingHunchAlgorithm::TrackingHunchAlgorithm(/*Config config,*/ std::unique_ptr<const Acts::Logger> logger):
    IAlgorithm("TrackingHunch", std::move(logger))/*, m_cfg(std::move(config))*/ {

    std::cout << "Hello Nigel, ... Constructed a TrackingHunchAlgorithm!!!\n";
}

ProcessCode TrackingHunchAlgorithm::execute(const AlgorithmContext& /*ctx*/) const {
    std::cout << "Event!\n";
    return ProcessCode::SUCCESS;
}

ProcessCode TrackingHunchAlgorithm::finalize() {
    std::cout << "Finnish Nigel off!\n";
    return ProcessCode::SUCCESS;
}


}
