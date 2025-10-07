#include <vector>
using namespace std;

class Solution {
public:
    void sortColors(vector<int>& nums) {
        int colors[] = {0,0,0};

        for(int num: nums){
            colors[num]++;
        }
        for(int &num: nums){
            if(colors[0] > 0){
                num = 0;
                colors[0]--;
            }
            else if(colors[1] > 0){
                num = 1;
                colors[1]--;
            }
            else if(colors[2] > 0 ){
                num = 2;
                colors[2]--;
            }
        }

    }
};