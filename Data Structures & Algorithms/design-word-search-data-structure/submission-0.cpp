class TrieNode{
    public:
        unordered_map<int,TrieNode*> children;
        bool endOfWord;

        TrieNode(){
            endOfWord = false;
        }
};

class WordDictionary {
public:

    TrieNode* root;

    WordDictionary() {
        root = new TrieNode();
    }
    
    void addWord(string word) {
        TrieNode* node = root;
        for(char ch: word){
            int index = ch - 'a';
            if(node->children.count(index) == 0){
                node->children[index] = new TrieNode();
            }
            node = node->children[index];
        }
        node->endOfWord = true;
    }
    
    bool search(string word) {
        return searchHelper(word, 0, root);
    }

    bool searchHelper(string word, int i, TrieNode* node){
        if(i == word.size()){
            return node->endOfWord;
        }
        else if(word[i] == '.'){
            for(auto it = node->children.begin(); it != node->children.end(); it++){
                    if(searchHelper(word,i+1,it->second)){
                        return true;
                    }
                }
            return false;
        }else{
            if(node->children.count(word[i] - 'a') == 0){
                return false;
            }else{
                return searchHelper(word,i+1, node->children[word[i] - 'a']);
            }
        }
    }
};
