#include<bits/stdc++.h>
using namespace std;
#define ll long long

void fre(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
}

const int N=8008;
int n,m;
vector<int>to[N];

int sz[N],h[N];//the size of a tree
ll son[N];//the best value son
ll ans;
void clear(){
    for(int i=1;i<=n;i++){
        to[i].clear();
        son[i]=0;
    }
    ans=0;
}
void init(){
    cin>>n>>m;
    clear();
    for(int i=2;i<=n;i++){
        int t;cin>>t;
        to[t].push_back(i);
    }
}

ll f[N];//0->value 1->deep


ll ask(int x){
    ll ans=0;
    while(x){
        ans+=sz[x];
        x=son[x];
    }
    return ans;
}

void build(int x){
    //cout<<"build:"<<x<<endl;
    sz[x]=1;
    h[x]=1;
    f[x]=1;//?????
    ll res=0;
    int sons=to[x].size();
    for(int i=0;i<sons;i++){
        int p=to[x][i];
        build(p);
        sz[x]+=sz[p];
        if(sz[p]>=sz[son[x]]){
            son[x]=p;
            h[x]=max(h[x],sz[p]+1);
        }
        f[p]=ask(p);
        res+=f[p];
    }
    //f[x]=ask(x);
    ans=max(ans,res+h[x]);
}



int main(){
    fre();

    int T; cin>>T;
    //cout<<"T:"<<T<<endl;
    while(T--){
        //cout<<111<<endl;
        init();
        //cout<<222<<endl;
        build(1);

        //cout<<333<<endl;
        cout<<max(ans,ask(1))<<endl;
        //cout<<f[2]<<" "<<f[3]<<endl;
    }

    return 0;
}
