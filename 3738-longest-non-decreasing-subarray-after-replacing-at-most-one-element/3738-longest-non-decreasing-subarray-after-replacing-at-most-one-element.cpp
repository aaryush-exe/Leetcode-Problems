class Solution {
public:
int longestSubarray(vector<int>& nums) {
int n = nums.size();
int answer = 0;
int previousLength = 0;
int previousEnd = -1;

    for (int start = 0; start < n;) {
        int end = start;
        while (end + 1 < n && nums[end] <= nums[end + 1]) {
            ++end;
        }

        int currentLength = end - start + 1;
        answer = max(answer, currentLength);

        if (previousLength > 0) {
            bool canMergeLeft =
                previousLength == 1 || nums[previousEnd - 1] <= nums[start];
            bool canMergeRight =
                currentLength == 1 || nums[previousEnd] <= nums[start + 1];

            if (canMergeLeft || canMergeRight) {
                answer = max(answer, previousLength + currentLength);
            } else {
                answer = max(answer, max(previousLength, currentLength) + 1);
            }
        }

        previousLength = currentLength;
        previousEnd = end;
        start = end + 1;
    }

    return answer;
}
};