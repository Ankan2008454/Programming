class Solution {
public:
    static bool comp(Item a, Item b)
    {
        double r1 = (double)a.value / a.weight;
        double r2 = (double)b.value / b.weight;
        return r1 > r2;
    }
    double fractionalKnapsack(int W, Item arr[], int n)
    {
        sort(arr, arr + n, comp);

        double totalValue = 0;

        for(int i = 0; i < n; i++)
        {
            if(arr[i].weight <= W)
            {
                totalValue += arr[i].value;
                W -= arr[i].weight;
            }
            else
            {
                totalValue += ((double)arr[i].value /
                               arr[i].weight) * W;
                break;
            }
        }
        return totalValue;
    }
};