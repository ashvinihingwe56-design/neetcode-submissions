class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

    // Step 1: Counts the frequency
    unordered_map<int, int> freq;

    for (int num : nums) {
        freq[num]++;
    }

    // Step 2: It store elements
    vector<int> arr;

    for (auto it : freq) {
        arr.push_back(it.first);
    }

    // Step 3: Sorting according to frequency
    sort(arr.begin(), arr.end(),
         [&](int a, int b) {
             return freq[a] > freq[b];
         });

    // Step 4: Return the top K elements
    vector<int> ans;

    for (int i = 0; i < k; i++) {
        ans.push_back(arr[i]);
    }

    return ans;


    }
};
