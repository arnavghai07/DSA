
class Solution {
public:
    int findSpecialInteger(vector<int>& arr) {
        int n = arr.size();
        int a = n / 4;

        unordered_map<int, int> mp;

        for(int i = 0; i < n; i++) {
            mp[arr[i]]++;
        }

        for(auto it : mp) {
            if(it.second > a) {
                return it.first;
            }
        }

        return -1;
    }
};
