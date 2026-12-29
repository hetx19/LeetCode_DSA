class Node {
  private:
    vector<Node *> links;
    bool flag;

  public:
    Node() : links(26, nullptr), flag(false) {}

    bool containsKey(char ch) {
        return links[ch - 'a'] != nullptr;
    }

    void put(Node *node, char ch) {
        links[ch - 'a'] = node;
    }

    Node *getNode(char ch) {
        return links[ch - 'a'];
    }

    void setEnd() {
        flag = true;
    }

    bool isEnd() {
        return flag;
    }
};

class Trie {
private:
    Node *root;

public:
    Trie() {
        root = new Node();    
    }
    
    void insert(string word) {
        Node *node = root;

        for (char c : word) {
            if (!node->containsKey(c)) {
                node->put(new Node(), c);
            }

            node = node->getNode(c);
        }

        node->setEnd();
    }
    
    bool search(string word) {
        Node *node = root;

        for (char c : word) {
            if (!node->containsKey(c)) {
                return false;
            }

            node = node->getNode(c);
        }

        return node->isEnd();
    }
    
    bool startsWith(string prefix) {
        Node *node = root;

        for (char c : prefix) {
            if (!node->containsKey(c)) {
                return false;
            }

            node = node->getNode(c);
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