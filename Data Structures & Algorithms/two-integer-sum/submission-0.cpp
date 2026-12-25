class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int>nmap;

        for(int i = 0; i < nums.size(); i++){
            int result = target - nums[i];

            if(nmap.find(result) != nmap.end()){
                return {nmap[result], i};
            }
            nmap[nums[i]] = i;
        }
        return{};
    }
};
