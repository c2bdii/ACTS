#pragma once

#include "Acts/Utilities/Logger.hpp"
#include "ActsExamples/Framework/IAlgorithm.hpp"
//#include "ActsExamples/Framework/ProcessCode.hpp"

#include <memory>
#include <filesystem>
#include <TFile.h>
#include <TH1D.h>

namespace ActsExamples {

class TrackingHunchAlgorithm final : public IAlgorithm {
public:

    struct Config {
        std::string toPrint;
        double histEtaLow;
        double histEtaHigh;
    };

    explicit TrackingHunchAlgorithm(const Config &config, std::unique_ptr<const Acts::Logger> logger = nullptr);

    ProcessCode execute(const AlgorithmContext& ctx) const final;

    const Config & config() const {return m_cfg;}

private:

    ProcessCode finalize() override;
    Config m_cfg;
    std::filesystem::path m_rootPath;
    std::unique_ptr<TFile> m_rootFile;
    std::unique_ptr<TH1D> h_trialHist;

    double m_histEtaLow;
    double m_histEtaHigh;
    std::vector<double> m_z0List;
    std::vector<double> m_ptList;
    std::vector<double> m_qList;
    double m_minOuterLayerRadius;
    int m_patternMinLayers;
    int m_patternMinDetectors;
    double m_patternMaxRadius;
    double m_minFitProbability;
    double m_minFitProbabilityClustersUsed;
    bool m_removeUsedClusters;
    unsigned m_maxTrackCandidates;
    int m_maxFitsPerPattern;
  
};

}
