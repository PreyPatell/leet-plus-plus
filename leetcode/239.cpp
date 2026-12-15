class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> result;
        deque<int> q;
        int l = 0;

        for (int r = 0; r < nums.size(); r++)
        {
            //when to remove from the queue
            while (!q.empty() && nums[r] >= nums[q.back()])
            {
                q.pop_back();
            }

            q.push_back(r);

            // fully index based references
            if (l > q.front())
            {
                q.pop_front();
            }

            //when to append an answer and how to get it
            if (r + 1 >= k) {
                result.push_back(nums[q.front()]);
                l++;
            }
        }

        return result;
    }
};