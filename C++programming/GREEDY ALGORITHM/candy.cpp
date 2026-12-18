//concept of slope
#include<bits/stdc++.h>
int candy(vector<int>ratings)
{
    int sum=1;
    int i=1;
    while(i<n)
    {
        if(ratings[i]==ratings[i-1])
        {
            sum+=1;
            i++;
        }
        peak=1;
        while(i<n && ratings[i]>ratings[i-1])
        {
            peak+=1;
            sum+=peak;
            i++;
        }
        down=1;
        while(i<n && ratings[i]<ratings[i-1])
        {
            sum+=down;
            i++;
            down++;
        }
        if(down>peak)
        {
            sum+=(down-peak);
        }
    }
    return sum;
}