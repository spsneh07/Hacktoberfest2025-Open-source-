#include <string>
#include <vector>
#include <algorithm>

class Solution {
public:
    int lengthOfLongestSubstring(std::string s) {
        /**
         * @brief Finds the length of the longest substring without repeating characters.
         *
         * This solution uses a sliding window approach with a vector acting as a 
         * direct-access hash map for ASCII characters.
         *
         * @param s The input string.
         * @return The length of the longest substring without repeating characters.
         */

        // Vector to store the last seen index of characters (ASCII character set).
        // Initialize with -1 to indicate no character has been seen yet.
        std::vector<int> char_index_map(128, -1);
        
        int max_length = 0;
        int left = 0; // The left pointer of the sliding window

        for (int right = 0; right < s.length(); ++right) {
            char current_char = s[right];

            // Check if the character has been seen before and if its last
            // occurrence is within the current window (>= left).
            if (char_index_map[current_char] >= left) {
                // If a duplicate is found in the window, move the left pointer
                // to the position immediately after the last occurrence.
                left = char_index_map[current_char] + 1;
            }

            // Update the last seen index of the current character.
            char_index_map[current_char] = right;

            // Calculate the length of the current valid window and update max_length.
            int current_length = right - left + 1;
            max_length = std::max(max_length, current_length);
        }

        return max_length;
    }
};
