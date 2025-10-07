#include <vector>
using namespace std;

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int s = nums.size();
        
        vector<int> prefix(s,1);
        vector<int> suffix(s,1);
        vector<int> answer(s,1);

        prefix[1] = nums[0];
        
        for(int i = 1; i < s ;i++){
            prefix[i] = prefix[i-1] * nums[i-1];
        }

        suffix[s-2] = nums[s-1];

        for(int i = s - 3 ; i >= 0; i--){
            suffix[i] = suffix[i+1] * nums[i+1];
        }
        
        for(int i=0 ; i < s;i++){
            answer[i] = prefix[i] * suffix[i];
        }
        return answer;

    }
};