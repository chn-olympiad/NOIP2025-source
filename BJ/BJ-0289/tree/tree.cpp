#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

struct Node {
    int index;
    int parent;
    vector<int> childs;
    int weight;
};

void setchild(vector<Node> &tree, int curr, int target){
    if (curr > 0){
         tree[tree[curr].parent].childs.push_back(target);
         setchild(tree, tree[curr].parent, target);
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    int round;
    cin >> round;
    for (int i = 0; i < round; i++){
        int n, h;
        cin >> n >> h;
        vector<Node> tree(n);
        tree[0].parent = -1;
        tree[0].index = 0;
        for (int j = 1; j < n; j++){
            tree[j].index = j;
            int p; cin >> p;
            tree[j].parent = p-1;
        }
        for (int j = 1; j < n; j++){
            setchild(tree, j, j);
        }
    }

    return 0;
}
