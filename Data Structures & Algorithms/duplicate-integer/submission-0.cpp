class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int size = nums.size();
        bool answer = false;
        unordered_map<int,int> mp;
        for(int i=0;i<size;i++){
            mp[nums[i]]++;
        }
        for(int i=0;i<size;i++){
            if(mp[nums[i]]>1){
                answer= true;
                break;
            }
        }
        return answer;
    }
};