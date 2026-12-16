struct Node
{
    Node* links[26];
    int cntEndWith=0;
    int cntPrefix=0;
    bool containsKey(char ch)
    {
        return (links[ch-'a']!=NULL);
    }
    Node* get(char ch)
    {
        return links[ch-'a'];
    }
    void put(char ch,Node* node)
    {
        links[ch-'a']=node;
    }
    void increaseEnd()
    {
        cntEndWith++;
    }
    void increasePrefix()
    {
        cntPrefix++;
    }
    void deleteEnd()
    {
        cntEndWith--;
    }
    void reducePrefix()
    {
        cntPrefix--;
    }
}
Node* root;
Trie()
{
    root=new Node();
}
int countWordsEqualTo(string &word)
{
    Node* node=root;
    for(int i=0;i<word.size();i++)
    {
        if(!node->containKey(word[i]))
        {
            node=node->get(word[i]);
        }
        else
        return 0;
    }
    node->getEnd();
}
int countWordsStartingWith(string &word)
{
    Node* node=root;
    for(int i=0;i<word.size();i++)
    {
        if(!node->containKey(word[i]))
        {
            node=node->get(word[i]);
        }
        else
        return 0;
    }
    node->getPrefix();
}
void erase(string &word)
{
    Node* node=root;
    for(int i=0;i<word.size();i++)
    {
        if(!node->containKey(word[i]))
        {
            node=node->get(word[i]);
            node->reducePrefix();
        }
        else
        return;
    }
    node->deleteEnd();
}