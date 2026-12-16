struct Node
{
    Node* links[26] = {};
    bool flag = false;
};
class Trie
{
    Node* root;
public:
    Trie()
    {
        root = new Node();
    }
    void insert(string word)
    {
        Node* node = root;
        for(char ch : word)
        {
            int i = ch - 'a';
            if(node->links[i] == nullptr)
                node->links[i] = new Node();
            node = node->links[i];
        }
        node->flag = true;
    }
    bool checkAllPrefixes(string word)
    {
        Node* node = root;
        for(char ch : word)
        {
            int i = ch - 'a';
            if(node->links[i] == nullptr)
                return false;
            node = node->links[i];
            if(node->flag == false)
                return false;
        }
        return true;
    }
};
string completeString(int n, vector<string>& a)
{
    Trie t;
    for(auto word : a)
        t.insert(word);
    string longest = "";
    for(auto word : a)
    {
        if(t.checkAllPrefixes(word))
        {
            if(word.size() > longest.size())
                longest = word;

            else if(word.size() == longest.size() 
                    && word < longest)
                longest = word;
        }
    }
    if(longest == "")
        return "None";
    return longest;
}