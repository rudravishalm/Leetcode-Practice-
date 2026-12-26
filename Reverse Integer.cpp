// Problem: 7. Reverse Integer (LeetCode)
// Approach: Modulo and division with 32-bit signed integer overflow checks
// Time Complexity: O(log10(x)) | Space Complexity: O(1)

#include <iostream>
#include <climits>
using namespace std;

class Solution {
public:
    int reverse(int x) {
        int rem, ans = 0;
        while (x != 0) {
            rem = x % 10;
            x = x / 10;
            
            // Prevent 32-bit integer overflow before multiplying by 10
            if (ans > INT_MAX / 10 || (ans == INT_MAX / 10 && rem > 7)) return 0;
            if (ans < INT_MIN / 10 || (ans == INT_MIN / 10 && rem < -8)) return 0;
            
            ans = ans * 10 + rem;
        }
        return ans;
    }
};

int main() {
    Solution sol;
    
    // Test cases
    cout << "Input: 123   -> Output: " << sol.reverse(123) << endl;
    cout << "Input: -123  -> Output: " << sol.reverse(-123) << endl;
    cout << "Input: 120   -> Output: " << sol.reverse(120) << endl;
    cout << "Input: 1534236469 (Overflow) -> Output: " << sol.reverse(1534236469) << endl;

    return 0;
}
