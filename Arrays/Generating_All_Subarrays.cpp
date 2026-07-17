#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> getSubArrays(vector<int>& arr) {
        int n = arr.size();
        vector<vector<int>> ans;

        for (int i = 0; i < n; i++) {
            vector<int> temp;

            for (int j = i; j < n; j++) {
                temp.push_back(arr[j]);
                ans.push_back(temp);
            }
        }

        return ans;
    }
};

int main() {

    vector<int> arr = {1, 2, 3};

    Solution obj;

    vector<vector<int>> result = obj.getSubArrays(arr);

    // Print all subarrays
    for (int i = 0; i < result.size(); i++) {

        cout << "[ ";

        for (int j = 0; j < result[i].size(); j++) {
            cout << result[i][j] << " ";
        }

        cout << "]" << endl;
    }

    return 0;
}