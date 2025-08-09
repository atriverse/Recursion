#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>

// Function to calculate minimum lines needed for a passage with given width
int minLines(const std::vector<std::string>& passage, int width) {
    int lines = 1;  // Start with 1 line
    int currentWidth = 0;
    
    for (const std::string& word : passage) {
        // If the word is longer than the page width
        if (word.length() > width) {
            // Calculate how many full lines this word will take
            int fullLines = word.length() / width;
            lines += fullLines;
            
            // Check if there's a remainder that needs an additional line
            int remainder = word.length() % width;
            
            if (remainder == 0) {
                // Word fits exactly in full lines
                currentWidth = 0;
            } else {
                // Word has a remainder that goes to the next line
                currentWidth = remainder;
            }
        } else {
            // Check if the word fits in the current line (including a space)
            // We add 1 for the space unless it's the first word on the line
            int spaceNeeded = (currentWidth > 0) ? 1 : 0;
            
            if (currentWidth + spaceNeeded + word.length() <= width) {
                // Word fits on current line
                currentWidth += spaceNeeded + word.length();
            } else {
                // Word doesn't fit, move to next line
                lines++;
                currentWidth = word.length();
            }
        }
    }
    
    return lines;
}

// Function to calculate total lines for a given width allocation
int calculateTotalLines(
    const std::vector<std::string>& passage1, 
    const std::vector<std::string>& passage2, 
    int width1, 
    int totalWidth) {
    
    int width2 = totalWidth - width1;
    int lines1 = minLines(passage1, width1);
    int lines2 = minLines(passage2, width2);
    return std::max(lines1, lines2);
}

// Function to find optimal column widths using binary search
std::pair<int, int> findOptimalColumnWidths(
    const std::vector<std::string>& passage1, 
    const std::vector<std::string>& passage2, 
    int totalWidth) {
    
    // Find the longest word in each passage to determine minimum width
    int minWidth1 = 1;
    int minWidth2 = 1;
    
    for (const auto& word : passage1) {
        minWidth1 = std::max(minWidth1, static_cast<int>(word.length()));
    }
    
    for (const auto& word : passage2) {
        minWidth2 = std::max(minWidth2, static_cast<int>(word.length()));
    }
    
    // If minimum widths exceed total width, return impossible
    if (minWidth1 + minWidth2 > totalWidth) {
        return {-1, -1}; // Impossible to fit both passages
    }
    
    // Binary search range
    int left = minWidth1;
    int right = totalWidth - minWidth2;
    
    while (right - left > 3) { // Use a small threshold to avoid infinite loops
        int mid1 = left + (right - left) / 3;
        int mid2 = right - (right - left) / 3;
        
        int lines1 = calculateTotalLines(passage1, passage2, mid1, totalWidth);
        int lines2 = calculateTotalLines(passage1, passage2, mid2, totalWidth);
        
        if (lines1 <= lines2) {
            right = mid2;
        } else {
            left = mid1;
        }
    }
    
    // Check all values in the small remaining range
    int minLines = INT_MAX;
    int bestWidth1 = left;
    
    for (int width1 = left; width1 <= right; width1++) {
        int totalLines = calculateTotalLines(passage1, passage2, width1, totalWidth);
        if (totalLines < minLines) {
            minLines = totalLines;
            bestWidth1 = width1;
        }
    }
    
    return {bestWidth1, totalWidth - bestWidth1};
}

int main() {
    // Example usage
    std::vector<std::string> passage1 = {"Hello", "World", "This", "is", "the", "first", "passage"};
    std::vector<std::string> passage2 = {"And", "this", "is", "the", "second", "passage", "with", "more", "words"};
    int totalWidth = 20;
    
    auto optimalWidths = findOptimalColumnWidths(passage1, passage2, totalWidth);
    
    if (optimalWidths.first == -1) {
        std::cout << "Impossible to fit both passages within the total width." << std::endl;
    } else {
        int lines1 = minLines(passage1, optimalWidths.first);
        int lines2 = minLines(passage2, optimalWidths.second);
        int totalLines = std::max(lines1, lines2);
        
        std::cout << "Optimal column widths: " << optimalWidths.first << " and " << optimalWidths.second << std::endl;
        std::cout << "Minimum total lines required: " << totalLines << std::endl;
        std::cout << "Lines for passage 1: " << lines1 << std::endl;
        std::cout << "Lines for passage 2: " << lines2 << std::endl;
    }
    
    return 0;
}
