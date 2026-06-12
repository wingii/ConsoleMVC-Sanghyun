#pragma once
#include <string>

namespace model {

struct Order {
    int         id;
    int         sampleId;
    std::string status;       // "pending" | "approved" | "rejected"
    std::string requestedAt;
};

} // namespace model
