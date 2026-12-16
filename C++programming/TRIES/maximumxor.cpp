struct Node
{
    Node* links[2] = {};
};
class Trie
{
    Node* root;
public:
    Trie()
    {
        root = new Node();
    }
    void insert(int num)
    {
        Node* node = root;
        for(int i = 31; i >= 0; i--)
        {
            int bit = (num >> i) & 1;
            if(node->links[bit] == nullptr)
                node->links[bit] = new Node();
            node = node->links[bit];
        }
    }
    int getMax(int num)
    {
        Node* node = root;
        int maxXor = 0;
        for(int i = 31; i >= 0; i--)
        {
            int bit = (num >> i) & 1;
            if(node->links[1 - bit] != nullptr)
            {
                maxXor = maxXor | (1u << i);
                node = node->links[1 - bit];
            }
            else
            {
                node = node->links[bit];
            }
        }
        return maxXor;
    }
};
int findMaximumXOR(vector<int>& nums)
{
    Trie t;
    for(auto num : nums)
        t.insert(num);
    int maxi = 0;
    for(auto num : nums)
        maxi = max(maxi, t.getMax(num));
    return maxi;
}