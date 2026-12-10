//Applicable for finding all the duplicates in array
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> findDuplicates(vector<int>& nums) {

    vector<int> ans;

    sort(nums.begin(), nums.end());

    for(int i = 0; i < nums.size()-1; i++){

        if(nums[i] == nums[i+1]){
            ans.push_back(nums[i]);
            i++;
        }
    }

    return ans;
}

int main(){

    vector<int> nums = {4,3,2,7,8,2,3,1};

    vector<int> ans = findDuplicates(nums);

    cout << "Duplicates are: ";

    for(int i = 0; i < ans.size(); i++){
        cout << ans[i] << " ";
    }

    return 0;
}
