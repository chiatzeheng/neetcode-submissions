class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> numbers(nums.begin(), nums.end());

        int longest = 0;

        for (int num : numbers) {

            // Is this the beginning of a sequence?
            if (!numbers.count(num - 1)) {

                int current = num;
                int counter = 1;

                while (numbers.count(current + 1)) {
                    current++;
                    counter++;
                }

                longest = max(longest, counter);
            }
        }

        return longest;
    }
};