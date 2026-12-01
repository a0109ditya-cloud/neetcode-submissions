class trinode {
public:
    char ch;
    trinode* children[26];
    bool isterminal;

    trinode(char ch) {
        this->ch = ch;
        for (int i = 0; i < 26; i++) {
            children[i] = NULL;      // ✅ NULL, not 26
        }
        isterminal = false;
    }
};

class PrefixTree {
public:
    trinode* root;

    PrefixTree() {
        root = new trinode('\0');    // ✅ root initialize
    }

    void inshelper(trinode* root, string word) {
        if (word.length() == 0) {    // ✅ 0, not NULL
            root->isterminal = true;
            return;
        }

        int index = word[0] - 'a';
        trinode* child;

        if (root->children[index] != NULL) {
            child = root->children[index];
        } else {
            child = new trinode(word[0]);
            root->children[index] = child;
        }

        inshelper(child, word.substr(1));   // ✅ child pass, semicolon
    }

    void insert(string word) {
        inshelper(root, word);              // ✅ semicolon
    }

    bool sechelper(trinode* root, string word) {
        if (word.length() == 0) {
            return root->isterminal;
        }

        int index = word[0] - 'a';

        if (root->children[index] == NULL) {
            return false;
        }

        return sechelper(root->children[index], word.substr(1));  // ✅ child + return
    }

    bool search(string word) {
        return sechelper(root, word);       // ✅ return
    }

    bool startsWith(string prefix) {
        // ✅ getPrefix: path exist karna kaafi hai, isterminal check nahi
        trinode* cur = root;
        for (char c : prefix) {
            int index = c - 'a';
            if (cur->children[index] == NULL) return false;
            cur = cur->children[index];
        }
        return true;   // poora prefix traverse ho gaya → exists
    }
};
