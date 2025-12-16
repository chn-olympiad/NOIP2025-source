#include<bits/stdc++.h>

int tree[100005],tree_d[100005];


int n,m,ceng=0,num;
using namespace std;

bool find_g(int id){//当前节点和目标节点
    for(int i = 1;i<=n;i++){
        if(tree[i] == id){
            if(tree[id] == 0) return 0;
            return 1;
        }
    }
    return 0;
}

int get_max;

int get(int n){
    for(int i = 1;i<=n;i++){
        if(find_g(i)){
            get_max++;
        }
    }
    return get_max;
}

void stree(int x){
    ceng = 0;
    for(int i=0;i<=x;i++) tree_d[i] = 0;
}

void find(int id,int cen){
    if(cen>tree_d[id]) tree_d[id] = cen;
    if(tree[id] == 0) return;
    find(tree[id],cen+1);
}



int main(){
    tree[1] = 0;tree_d[0] = -1;
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    int n__;
    cin>>n__;
    for(int i=0;i<n__;i++){
        
        cin>>n>>m;

        stree(n);//初始化

        for(int i=2;i<=n;i++) cin>>tree[i];

        for(int i=n;i>=1;i--){
            //找同层
            if(tree[i]==tree[i-1]){
                if(tree_d[i]<ceng) tree_d[i] = ceng; 
                ceng ++;
                continue;
            }else{//找根
                find(i,ceng);
                ceng = 0;
            }
        }

        for(int i = 1;i<=n;i++){
            num += tree_d[i]+1;
        }
        num -= get(n);

        for(int i=1;i<=n;i++) cout<<tree_d[i]<<" id:"<<i<<endl;
        cout<<num-1<<endl;
    }



    
    return 0;
}
