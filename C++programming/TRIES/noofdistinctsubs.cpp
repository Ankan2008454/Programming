struct Node
{
    Node* links[26] = {};
};
int countDistinctSubstrings(string &s)
{
    Node* root = new Node();
    int cnt = 0;
    int n = s.size();
    for(int i = 0; i < n; i++)
    {
        Node* node = root;
        for(int j = i; j < n; j++)
        {
            int ind = s[j] - 'a';
            if(node->links[ind] == nullptr)
            {
                node->links[ind] = new Node();
                cnt++;
            }
            node = node->links[ind];
        }
    }
    return cnt + 1;
}