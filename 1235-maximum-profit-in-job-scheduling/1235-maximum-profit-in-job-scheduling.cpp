bool cmp(vector<int> &l, vector<int> &r){
    if(l[1] < r[1]) return true;
    else if(l[1] > r[1]) return false;
    else if(l[0] < r[0]) return true;
    else return false;
}

class Solution {
    int lb(vector<vector<int>> &arr, int l, int r, int s_i){
        int ans = -1;

        while(l <= r){
            int j = l + (r - l) / 2;

            if(arr[j][1] <= s_i){
                ans = j;
                l = j + 1;
            }
            else{
                r = j - 1;
            }
        }

        return ans;
    }

public:
    int jobScheduling(vector<int>& s, vector<int>& e, vector<int>& pf) {
        vector<vector<int>> arr;
        int n = s.size();

        for(int i = 0; i < n; i++){
            arr.push_back({s[i], e[i], pf[i]});
        }

        sort(arr.begin(), arr.end(), cmp);

        vector<long long> pick(n), notPick(n, 0);

        pick[0] = arr[0][2];

        for(int i = 1; i < n; i++){
            int st = arr[i][0];
            int p = arr[i][2];

            notPick[i] = max(notPick[i-1], pick[i-1]);

            pick[i] = p;

            int j = lb(arr, 0, i-1, st);

            if(j != -1){
                pick[i] += max(pick[j], notPick[j]);
            }
        }

        return max(pick[n-1], notPick[n-1]);
    }
};