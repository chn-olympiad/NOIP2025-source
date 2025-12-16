#include <bits/stdc++.h>

struct Node {
    int n;
    Node* parent;
    std::vector<Node*> children;
    int a = 0;

    Node(int n): n(n), parent(nullptr) {}
    ~Node() {
        for (Node* child : children) delete child;
    }
    void setParent(Node* parent) {
        this->parent = parent;
        parent->children.push_back(this);
    }
    std::set<int> getValueSet() {
        std::set<int> s;
        s.insert(a);
        for (Node* child: children) {
            std::set<int> ss = child->getValueSet();
            s.insert(ss.begin(),ss.end());
        }
        return s;
    }
    int getValue() {
        std::set<int> s = getValueSet();
        auto npos = std::find(s.begin(), s.end(), -1);
        int v = 0;
        while (std::find(s.begin(), s.end(), v) != npos) ++v;
        for (Node* child: children) {
            v += child->getValue();
        }
        return v;
    }
};

void visitNode(Node* node) {
    //std::cout << "visit " << node->n << std::endl;
    int a = 0;
    std::queue<Node*> leafNodes;
    std::set<int> s;
    for (int i = 0; i < node->children.size(); ++i) {
        Node* child = node->children[i];
        if (child->children.empty()) {
            //std::cout << "leaf: " << child->n << std::endl;
            leafNodes.push(child);
        } else {
            visitNode(child);
            std::set<int> vs = child->getValueSet();
            for (int v: vs) a = std::max(a, v);
            s.insert(vs.begin(), vs.end());
        }
    }
    auto npos = std::find(s.begin(), s.end(), -1);
    int b = 0;
    while (!leafNodes.empty()) {
        Node* leaf = leafNodes.front();
        leafNodes.pop();
        while (std::find(s.begin(), s.end(), b) != npos) ++b;
        leaf->a = (b++);
        //std::cout << "leaf node " << leaf->n << ": " << leaf->a << std::endl;
    }
    node->a = std::max(a+1, b);
    //std::cout << "node " << node->n << ": " << node->a << std::endl;
    //std::cout << "exit visit " << node->n << std::endl;
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    std::cin >> T;
    while (T--) {
        int n, m;
        std::cin >> n >> m;
        std::vector<Node*> _map(n);
        for (int i = 0; i < n; ++i) _map[i] = new Node(i);
        Node* root = _map[0];
        for (int i = 1; i < n; ++i) {
            int p;
            std::cin >> p;
            _map[i]->setParent(_map[p - 1]);
        }
        visitNode(root);
        std::cout << root->getValue() << std::endl;
        delete root;
    }
    return 0;
}
