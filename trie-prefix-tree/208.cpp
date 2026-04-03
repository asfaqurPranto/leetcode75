class Trie {
public:
    struct TrieNode{
        TrieNode* child[26];
        bool isWord;

        TrieNode(){
            isWord=false;
            
           // memset(child, 0, sizeof(child));
           for(int i =0;i<26;i++) child[i]=nullptr;
        }
    };

 
    TrieNode* root;

    Trie() {
        root=new TrieNode();    
    }
    
    void insert(string word) {
        TrieNode* node=root;


        for(char c :word){
            int idx=c-'a';

            if(node->child[idx]==nullptr){ //not a word till now
                node->child[idx]=new TrieNode();
            }
            node=node->child[idx];
        }
        node->isWord=true;
        
    }
    
    bool search(string word) {
        TrieNode* node=root;

        for(char c:word){
            int idx=c-'a';
            if(node->child[idx]==nullptr) return false;

            node=node->child[idx];
        }

        return node->isWord;
    }
    
    bool startsWith(string prefix) {
        TrieNode* node=root;

        for(char c:prefix){
            int idx=c-'a';
            if(node->child[idx]==nullptr) return false;

            node=node->child[idx];
        }
        return true;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */