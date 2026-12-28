class TrieNode{
    public:
        TrieNode* children[26];
        bool endOfWord;

        TrieNode(){
            for(int i = 0; i < 26; i++){
                children[i] = NULL;
            }
            endOfWord = false;
        }
};


class PrefixTree {
public:

    TrieNode* root;

    PrefixTree(){
        root = new TrieNode();
    }
    
    void insert(string word) {
        TrieNode* node = root;
        for(char ch: word){
            if(node->children[ch - 'a'] == NULL){
                node->children[ch - 'a'] = new TrieNode();
            }
            node = node->children[ch - 'a'];
        }
        node->endOfWord = true;
    }
    
    bool search(string word) {
        TrieNode* node = root;
        for(char ch: word){
            if(node->children[ch - 'a'] == NULL){
                return false;
            }
            node = node->children[ch - 'a'];
        }
        return node->endOfWord;
    }
    
    bool startsWith(string prefix) {
        TrieNode* node = root;
        for(char ch: prefix){
            if(node->children[ch - 'a'] == NULL){
                return false;
            }
            node = node->children[ch - 'a'];
        }
        return true;
    }
};
