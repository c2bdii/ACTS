#pragma once

#include "Acts/Utilities/Logger.hpp"
#include "ActsExamples/Framework/IAlgorithm.hpp"
//#include "ActsExamples/Framework/ProcessCode.hpp"

//#include <memory>

namespace ActsExamples {

/*struct Config {
  std::string inputMeasurements;
};
*/

class TrackingHunchAlgorithm final : public IAlgorithm {
public:
  explicit TrackingHunchAlgorithm(/*Config config,*/ std::unique_ptr<const Acts::Logger> logger = nullptr);
  ProcessCode execute(const AlgorithmContext& ctx) const final;
private:
  ProcessCode finalize() override;
//  Config m_cfg;
};

}