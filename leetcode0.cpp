class Solution {
public:
    char kthCharacter(int k) {
    int m = 0;
    k--;  // Convert to 0-based index
    while (k > 0) {
        m += (k & 1);  // Check if the last bit is 1
        k >>= 1;       // Remove the last bit
    }
    return 'a' + (m % 26);
  }
};