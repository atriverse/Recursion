#include <iostream>
#include <vector>

// Method 1: Direct counting approach
std::vector<int> calculateOccupancyDirect(int n, const std::vector<std::pair<int, int>>& tickets) {
    std::vector<int> occupancy(n, 0);
    
    for (const auto& ticket : tickets) {
        int departure = ticket.first;
        int arrival = ticket.second;
        
        // Increment count for all segments the passenger travels through
        for (int segment = departure; segment < arrival; ++segment) {
            occupancy[segment]++;
        }
    }
    
    return occupancy;
}

// // Method 2: Difference array approach (more efficient for large inputs)
// std::vector<int> calculateOccupancyEfficient(int n, const std::vector<std::pair<int, int>>& tickets) {
//     std::vector<int> changes(n + 1, 0);  // +1 size to handle the exit point
    
//     for (const auto& ticket : tickets) {
//         int departure = ticket.first;
//         int arrival = ticket.second;
        
//         // Passenger enters at departure
//         changes[departure]++;
//         // Passenger exits at arrival
//         changes[arrival]--;
//     }
    
//     // Calculate cumulative sum to get occupancy at each segment
//     std::vector<int> occupancy(n, 0);
//     int currentOccupancy = 0;
//     for (int i = 0; i < n; ++i) {
//         currentOccupancy += changes[i];
//         occupancy[i] = currentOccupancy;
//     }
    
//     return occupancy;
// }

int main() {
    // Number of segments
    int n = 5;
    
    // Example tickets: {departure_stop, arrival_stop}
    std::vector<std::pair<int, int>> tickets = {
        {1, 4},  // Passenger traveling from stop 0 to stop 3 (using segments 0, 1, 2)
        {2, 5},  // Passenger traveling from stop 1 to stop 5 (using segments 1, 2, 3, 4)
          // Passenger traveling from stop 0 to stop 5 (using all segments)
    };
    
    // Calculate occupancy using direct method
    std::vector<int> directOccupancy = calculateOccupancyDirect(n, tickets);
    
    std::cout << "Segment occupancies (Direct method):\n";
    for (int i = 0; i < n; ++i) {
        std::cout << "Segment " << i << " (between stops " << i << " and " << (i+1) << "): " 
                  << directOccupancy[i] << " passengers\n";
    }
    
    std::cout << "\n";
    
    // // Calculate occupancy using efficient method
    // std::vector<int> efficientOccupancy = calculateOccupancyEfficient(n, tickets);
    
    // std::cout << "Segment occupancies (Efficient method):\n";
    // for (int i = 0; i < n; ++i) {
    //     std::cout << "Segment " << i << " (between stops " << i << " and " << (i+1) << "): " 
    //               << efficientOccupancy[i] << " passengers\n";
    // }
    
    return 0;
}
