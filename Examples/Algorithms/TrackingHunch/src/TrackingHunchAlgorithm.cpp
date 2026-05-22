#include "ActsExamples/TrackingHunch/TrackingHunchAlgorithm.hpp"
#include "ActsExamples/Framework/AlgorithmContext.hpp"

#include <Eigen/Geometry>
#include "ActsExamples/TrackingHunch/kdtree++/kdtree.hpp"

namespace ActsExamples {

TrackingHunchAlgorithm::TrackingHunchAlgorithm(const TrackingHunchAlgorithm::Config &config, 
                                               std::unique_ptr<const Acts::Logger> logger):
    IAlgorithm("TrackingHunch", std::move(logger)), m_cfg(config) {

    ACTS_LOG_WITH_LOGGER(this->logger(), Acts::Logging::INFO, "Hello Nigel! constructed a TrackingHunchAlgorithm!!!");
// Doesn't work inside constructor   ACTS_INFO("INFO log");

    m_rootPath = std::filesystem::current_path() / "TrackingHunch.root";

    if (m_rootPath != "") {
        if (std::filesystem::is_regular_file(m_rootPath)) {
            ACTS_LOG_WITH_LOGGER(this->logger(), Acts::Logging::INFO, "Over-writing pre-existing ROOT file.");
            std::filesystem::remove(m_rootPath);
        }
        ACTS_LOG_WITH_LOGGER(this->logger(), Acts::Logging::INFO, "ROOT path: " << m_rootPath);
        m_rootFile = std::make_unique<TFile>(m_rootPath.string().c_str(), "recreate");
        if (m_rootFile->IsZombie()) {
            throw std::runtime_error("Cannot create main ROOT file " + m_rootPath.string());
        }
        TDirectory *directory = m_rootFile->mkdir("TrackingHunch");
        if (directory == nullptr) {
            throw std::runtime_error("Cannot create or access ROOT directory for TrackingHunch");
        }
        directory->cd();
    }

    h_trialHist = std::make_unique<TH1D> ("trialHist", "Trial Hist", 100, 0., 100.);
}

ProcessCode TrackingHunchAlgorithm::execute(const AlgorithmContext& ctx) const {
    ACTS_INFO("Process event " << ctx.eventNumber << " with thread " << ctx.threadId);
    ACTS_INFO("String is: " << m_cfg.toPrint << " for event " << ctx.eventNumber);

    m_rootFile->cd("TrackingHunch");

    h_trialHist->Fill(50.);

    Eigen::Vector3d junk;
    junk = {0., 1., 2.};
    ACTS_INFO("Eigen vector is: " << junk.transpose());

    return ProcessCode::SUCCESS;
}

ProcessCode TrackingHunchAlgorithm::finalize() {
    ACTS_INFO("Write ROOT file");
    m_rootFile->Write();
//    ACTS_INFO("Close ROOT file");
//    m_rootFile->Close("R"); Crashes at end of ACTS. File seems totally OK without this Close.

    ACTS_INFO("Finnish Nigel off!");
    return ProcessCode::SUCCESS;
}


}
