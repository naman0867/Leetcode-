class Solution {
public:
 struct TrieNode{
    TrieNode* children[26];
    vector<string> suggestions;
    TrieNode(){
        for(int i=0;i<26;i++){
            children[i] = nullptr;
        }
    }
 };
 TrieNode* root = new TrieNode();
 void insert(string& word){
    TrieNode* node = root;
    for(char ch : word){
        int idx = ch - 'a';
        if(node->children[idx] == nullptr){
            node->children[idx] = new TrieNode();
        }   
        node = node->children[idx];
        if(node->suggestions.size()<3){
            node->suggestions.push_back(word);
        }
        
         }
 }
    vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord) {
        sort(products.begin(),products.end());
        for(string& word : products){
            insert(word);

        }
        vector<vector<string>> ans;
        TrieNode* node = root;
        for(char ch : searchWord){
            int idx = ch - 'a';
            if(node != nullptr){
                node = node->children[idx];
            }
            if(node == nullptr){
                ans.push_back({});
            }else{
                ans.push_back(node->suggestions);
            }
                    }
                    return ans;
    }


};