#include <stdio.h>
#include <vector>

typedef struct _node {
        unsigned int nodeId;
        unsigned int depth;
        unsigned int size;
        unsigned int value;
        unsigned int mex;
        _node* parent;
        std::vector<_node*> children;
} node;

constexpr unsigned int maxN = 8008;

node nodes[maxN];

void buildTree(node * currentNode, unsigned int depth) {
        currentNode->depth = depth;
        currentNode->size = 1;

        for (auto child: currentNode->children) {
                if (child != currentNode->parent) {
                        buildTree(child, depth + 1);
                        currentNode->size += child->size;
                }
        }
}

void solveValue(node * currentNode) {
        currentNode->value = 0;
        for (auto child: currentNode->children) {
                    if (child->children.size() > 0) {
                            // not leaf
                            solveValue(child);
                            currentNode->value = std::max(currentNode->value, child->value + 1);
                    }
        }

        for (auto child: currentNode->children) {
                    if (child->children.size() == 0) {
                            child->mex = 0;
                            child->value = currentNode->value;
                            if (child->value == 0) child->mex = 1;
                            currentNode->value++;
                    }
        }
        currentNode->mex = currentNode->value + 1;
}

auto main(void) -> int {
        freopen("tree.in", "r", stdin);
#ifndef CORGI
        freopen("tree.out", "w", stdout);
#endif

        for (unsigned int i = 1; i <= maxN - 2; i++)
                nodes[i].nodeId = i;

        unsigned int countOfTestcases;
        
        scanf("%u", &countOfTestcases);

        auto root = nodes + 1;

        for (unsigned int cjj = 1; cjj <= countOfTestcases; cjj++) {
                unsigned int countOfNodes, heightLimit;
                scanf("%u %u", &countOfNodes, &heightLimit);

                for (unsigned int i = 1; i <= countOfNodes; i++) nodes[i].children.clear();

                for (unsigned int i = 2; i <= countOfNodes; i++) {
                        unsigned int parent;
                        scanf("%u", &parent);
                        nodes[i].parent = nodes + parent;
                        nodes[parent].children.push_back(nodes + i);
                }

                buildTree(root, 0);
                solveValue(root);

                unsigned int ans = 0;

                for (unsigned int i = 1; i <= countOfNodes; i++) ans += nodes[i].mex;

                printf("%u\n", ans);
        }

        return 0;
}
