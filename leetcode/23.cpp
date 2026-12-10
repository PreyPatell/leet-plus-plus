#include <vector>

using namespace std;

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int write = 0; // position for the next element not equal to val

        for (int x : nums) {
            if (x != val) {
                nums[write] = x;
                ++write;
            }
        }

        return write; // k = count of elements != val
    }
};