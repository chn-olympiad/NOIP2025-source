#include<iostream>
using namespace std;

int t;

struct Node{
    int p;
    int x;
} tree[8100];

int visited[8100];
int dfs(int root,int n){
    if(root > n){
        return 0;
    }
    cout << root << endl;
    if(!visited[root]){
        for(int i = 1;i <= n;i++){
            if(tree[root+i].p = root && root+i != 0){
                visited[root] = true;
                dfs(root+i,n);
                visited[root] = false;
                break;
            }
        }

    }
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> t;
    for(int i = 0;i < t;i++){
        int n,m;
        cin >> n >> m;

        tree[1].x = 1;
        tree[1].p = 1;
        for(int j = 2;j <= n;j++){
            tree[j].x = j;
            cin >> tree[j].p;
        }
        dfs(2,n);
    }
    return  0;
}
