class Solution {
public:
    static bool comp(Job a, Job b) {
        return a.profit > b.profit;
    }
    vector<int> JobScheduling(Job arr[], int n) {
        sort(arr, arr + n, comp);
        int maxi = 0;
        for (int i = 0; i < n; i++) {
            maxi = max(maxi, arr[i].dead);
        }
        vector<int> hash(maxi + 1, -1);
        int cnt = 0, totalProfit = 0;
        for (int i = 0; i < n; i++) {
            for (int j = arr[i].dead; j > 0; j--) {
                if (hash[j] == -1) {
                    hash[j] = arr[i].id;
                    cnt++;
                    totalProfit += arr[i].profit;
                    break;
                }
            }
        }
        return {cnt, totalProfit};
    }
};