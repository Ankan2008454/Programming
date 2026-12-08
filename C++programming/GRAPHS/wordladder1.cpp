int wordladderlength(string start,string target,vector<string>&wordlist)
{
    queue<pair<string,int>>q;
    q.push({start,1});
    unordered_set<string>st(wordlist.begin(),wordlist.end());
    st.erase(start);
    while(!q.empty())
    {
        string word=q.front().first;
        int steps=q.front().second;
        q.pop();
        if(word==target)
        return steps;
        for(int i=0;i<word.size();i++)
        {
            char original=word[i];
            for(char ch='a';char<='z';ch++)
            {
                word[i]=ch;
                if(st.find(word)!=st.end())
                {
                    st.erase(word);
                    q.push({word,steps+1});
                }
            }
            word[i]=original;
        }
    }
    return 0;
}