#include<bits/stdc++.h>
using namespace std;
constexpr int N = int(8005);
constexpr int M = int(805);
int t;
int n,m;
struct node{
    vector<int> chi;
    vector<int> cnt;
    int p=1;
    int w=-1;
    int out=0;
    int d=0;
    int vismax=0;
    int chimax=-1;
    void reinit(){
        chi={};p=1;w=-1;out=0;d=0;vismax=0;chimax=-1;
        cnt=vector<int>(m);
    }
    friend ostream& operator<<(ostream& os,node &r){
        os<<r.d<<"->"<<r.w;
        return os;
    }
};
node tree[N];
vector<int> depf[M];
int ans=0;
int mindep=0;

void dfs2(int pos){
    if(!tree[pos].out){
        tree[pos].w=++tree[tree[pos].p].chimax;
        ans+=(tree[pos].w?0:1);
        return;
    }
    for(auto &i:tree[pos].chi){
        dfs2(i);
        tree[pos].vismax=max(tree[pos].vismax,tree[i].w);
    }
    tree[pos].w=tree[pos].vismax+1;
    ans+=tree[pos].w+1;
}

void dfs(int pos){
    if(!tree[pos].out){
        if(tree[pos].d<mindep){
            //TODO :when apply
            tree[pos].w=++tree[tree[pos].p].vismax;
            ans+=(tree[pos].w?0:1);
            return;
        }
        tree[pos].w=++tree[tree[pos].p].chimax;
        ans+=(tree[pos].w?0:1);
        return;
    }
    vector<int> delay_q;
    for(auto &i:tree[pos].chi){
        if(tree[i].out==0&&tree[i].d<mindep){
            delay_q.push_back(i);
            continue;
        }
        dfs(i);
        tree[pos].vismax=max(tree[pos].vismax,tree[i].w);
    }
    for(auto &i:delay_q){
        dfs(i);
        tree[pos].vismax=max(tree[pos].vismax,tree[i].w);
    }
    tree[pos].w=tree[pos].vismax+1;
    ans+=tree[pos].w+1;
}


void change(int pos){
    if(!tree[pos].out){
        //TODO:is this right?
        if(!tree[pos].d>=mindep)return;

        return;
    }
    for(auto &i:tree[pos].chi){
        dfs(i);
    }
}

void print_tree(int pos,int dep=0){
    for(int i=1;i<=dep;i++)cerr<<"  ";
    cerr<<tree[pos]<<"\n";
    for(auto &i:tree[pos].chi){
        print_tree(i,dep+1);
    }
}

int solve(){
    mindep=0;
    for(int i=2;i<=n;i++){
        tree[i].d=tree[tree[i].p].d+1;
        depf[tree[i].d].push_back(i);
        mindep=max(tree[i].d,mindep);
    }

    int sum=0;

    // //method 1
    // for(int i=1;i<=n;i++){
    //     if(!tree[i].out){
    //         int off=i;int redep=0;
    //         while(1){
    //             if(tree[off].w>redep)break;
    //             tree[off].w=redep;
    //             off=tree[off].p;
    //             if(off==tree[off].p)break;
    //             redep++;
    //         }
    //     }
    // }
    // for(int i=1;i<=n;i++){
    //     sum+=tree[i].w+1;
    // }


    //method 2
    ans=0;
    dfs(1);
    // change(1);
    sum=max(sum,ans);

    // cerr<<"mindep:"<<mindep<<"\n";
    // print_tree(1);

    return sum;
}

int main(){

    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    // freopen("tree1.in","r",stdin);

    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)tree[i].reinit();
        for(int i=2;i<=n;i++){
            cin>>tree[i].p;
            tree[tree[i].p].out++;
            tree[tree[i].p].chi.push_back(i);
        }
        cout<<solve()<<endl;
    }
    return 0;
}
