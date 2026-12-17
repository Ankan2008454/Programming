class Solution 
{
public:
    struct meeting 
    {
        int start;
        int end;
        int pos;
    };

    static bool comp(meeting m1, meeting m2) 
    {
        if (m1.end < m2.end)
            return true;

        else if (m1.end > m2.end)
            return false;

        else if (m1.pos < m2.pos)
            return true;

        return false;
    }

    int maxMeetings(int start[], int end[], int n) 
    {
        vector<meeting> arr(n);
        for (int i = 0; i < n; i++) {
            arr[i].start = start[i];
            arr[i].end = end[i];
            arr[i].pos = i + 1;
        }
        sort(arr.begin(), arr.end(), comp);
        int limit = arr[0].end;
        vector<int> ans;
        ans.push_back(arr[0].pos);
        for (int i = 1; i < n; i++) {
            if (arr[i].start > limit) {
                limit = arr[i].end;
                ans.push_back(arr[i].pos);
            }
        }
        return ans.size();
    }
};