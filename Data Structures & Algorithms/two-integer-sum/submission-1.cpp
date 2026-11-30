class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int, int> mp;
        vector<int> result;

        for(int i = 0; i< nums.size(); i++){
            mp[nums[i]] = i;
        }

        for(int i = 0; i< nums.size(); i++){
            int needed = target - nums[i];
            auto it = mp.find(needed);
            if(it != mp.end() && mp[needed] != i){
                result.push_back(i);
                result.push_back(mp[needed]);
                return result;
            }
        }

    }
};
